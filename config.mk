# Build configuration follows the multi-version structure used by pret/pokeruby.

GAME_REGION ?= JP
GAME_REVISION ?= 0

# Accept the short REGION option with either lower- or upper-case codes.
ifneq ($(origin REGION),undefined)
  ifeq ($(REGION),us)
    override GAME_REGION := US
  else ifeq ($(REGION),jp)
    override GAME_REGION := JP
  else ifeq ($(REGION),eu)
    override GAME_REGION := EU
  else ifeq ($(REGION),de)
    override GAME_REGION := DE
  else ifneq (,$(filter JP US EU DE,$(REGION)))
    override GAME_REGION := $(REGION)
  else
    $(error Unsupported REGION '$(REGION)'; expected us, jp, eu, or de)
  endif
endif

ifneq ($(GAME_REVISION),0)
  $(error Unsupported GAME_REVISION '$(GAME_REVISION)'; only revision 0 is verified)
endif

ifeq ($(GAME_REGION),US)
  BUILD_NAME := fomt_us
  REGION_DIR := us
  REGION_DEFINE := REGION_US
  TITLE := HARVESTMOGBA
  GAME_CODE := A4NE
  MAKER_CODE := E9
  LDS := fomt_us.lds
else ifeq ($(GAME_REGION),JP)
  BUILD_NAME := fomt_jp
  REGION_DIR := jp
  REGION_DEFINE := REGION_JP
  TITLE := BOKUMONOGBA
  GAME_CODE := A4NJ
  MAKER_CODE := 99
  LDS := fomt_jp.lds
else ifeq ($(GAME_REGION),EU)
  BUILD_NAME := fomt_eu
  REGION_DIR := eu
  REGION_DEFINE := REGION_EU
  TITLE := HARVESTMOGBA
  GAME_CODE := A4NP
  MAKER_CODE := E9
  LDS := fomt_eu.lds
else ifeq ($(GAME_REGION),DE)
  BUILD_NAME := fomt_de
  REGION_DIR := de
  REGION_DEFINE := REGION_DE
  TITLE := HARVESTMOGER
  GAME_CODE := A4ND
  MAKER_CODE := E9
  LDS := fomt_de.lds
else
  $(error Unsupported GAME_REGION '$(GAME_REGION)'; expected US, JP, EU, or DE)
endif

# An explicit language selects the shared UI even for a same-language build.
LANGUAGE_DIR := $(REGION_DIR)
LANGUAGE_CODE := $(GAME_REGION)
BUILD_VARIANT := $(REGION_DIR)
ifneq ($(origin LOCALIZATION),undefined)
  ifneq ($(words $(LOCALIZATION)),1)
    $(error Select one LOCALIZATION from text/)
  endif
  # A translation supplies its UI profile and optional display settings.
  language_jp := JP
  language_us := US
  language_eu := EU
  language_de := DE
  LANGUAGE_CODE := $(or $(language_$(LOCALIZATION)),$(filter JP US EU DE,$(LOCALIZATION)))
  ifeq ($(LANGUAGE_CODE),)
    ifeq ($(filter text/$(LOCALIZATION)/localization.mk,$(wildcard text/*/localization.mk)),)
      $(error Unknown localization '$(LOCALIZATION)')
    endif
    include text/$(LOCALIZATION)/localization.mk
    LANGUAGE_DIR := $(LOCALIZATION)
    LOCALIZATION_FLAGS += -DFOMT_BASE_DIR=$(LANGUAGE_DIR)
  else
    LANGUAGE_DIR := $(shell echo $(LANGUAGE_CODE) | tr A-Z a-z)
  endif
  BUILD_VARIANT := $(REGION_DIR)-$(LANGUAGE_DIR)
  BUILD_NAME := $(BUILD_NAME)_$(LANGUAGE_DIR)
  LOCALIZATION_FLAGS += -DUNIFY_REGIONS -DLOCALIZED_BUILD -DFOMT_LANGUAGE_DIR=$(LANGUAGE_DIR)
endif

LDS_LINK_PATH := ../../$(LDS)
