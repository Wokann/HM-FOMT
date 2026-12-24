# Build configuration follows the multi-version structure used by pret/pokeruby.

GAME_REGION ?= JP
GAME_REVISION ?= 0

# Accept the short ROM_REGION option with either lower- or upper-case codes.
ifneq ($(origin ROM_REGION),undefined)
  ifeq ($(ROM_REGION),us)
    override GAME_REGION := US
  else ifeq ($(ROM_REGION),jp)
    override GAME_REGION := JP
  else ifeq ($(ROM_REGION),eu)
    override GAME_REGION := EU
  else ifeq ($(ROM_REGION),de)
    override GAME_REGION := DE
  else ifneq (,$(filter JP US EU DE,$(ROM_REGION)))
    override GAME_REGION := $(ROM_REGION)
  else
    $(error Unsupported ROM_REGION '$(ROM_REGION)'; expected us, jp, eu, or de)
  endif
endif

ifneq ($(GAME_REVISION),0)
  $(error Unsupported GAME_REVISION '$(GAME_REVISION)'; only revision 0 is verified)
endif

ifeq ($(GAME_REGION),US)
  BUILD_NAME := fomt_us
  REGION_DIR := us
  REGION_DEFINE := ROM_REGION_US
  TITLE := HARVESTMOGBA
  GAME_CODE := A4NE
  MAKER_CODE := E9
  LDS := fomt_us.lds
else ifeq ($(GAME_REGION),JP)
  BUILD_NAME := fomt_jp
  REGION_DIR := jp
  REGION_DEFINE := ROM_REGION_JP
  TITLE := BOKUMONOGBA
  GAME_CODE := A4NJ
  MAKER_CODE := 99
  LDS := fomt_jp.lds
else ifeq ($(GAME_REGION),EU)
  BUILD_NAME := fomt_eu
  REGION_DIR := eu
  REGION_DEFINE := ROM_REGION_EU
  TITLE := HARVESTMOGBA
  GAME_CODE := A4NP
  MAKER_CODE := E9
  LDS := fomt_eu.lds
else ifeq ($(GAME_REGION),DE)
  BUILD_NAME := fomt_de
  REGION_DIR := de
  REGION_DEFINE := ROM_REGION_DE
  TITLE := HARVESTMOGER
  GAME_CODE := A4ND
  MAKER_CODE := E9
  LDS := fomt_de.lds
else
  $(error Unsupported GAME_REGION '$(GAME_REGION)'; expected US, JP, EU, or DE)
endif

# A single target uses the cartridge language. A pair enables I18N even when both codes match.
LANGUAGES := $(notdir $(patsubst %/script,%,$(wildcard text/*/script)))
LANGUAGE_DIR := $(or $(DISPLAY_LANGUAGE),$(REGION_DIR))
LANGUAGE_CODE := $(shell echo $(LANGUAGE_DIR) | tr 'a-z-' 'A-Z_')
BUILD_VARIANT := $(REGION_DIR)

ifneq ($(DISPLAY_LANGUAGE),)
  ifeq ($(filter $(DISPLAY_LANGUAGE),$(LANGUAGES)),)
    $(error Unsupported display language '$(DISPLAY_LANGUAGE)')
  endif
  BUILD_VARIANT := $(REGION_DIR)_$(LANGUAGE_DIR)
  BUILD_NAME := $(BUILD_NAME)_$(LANGUAGE_DIR)
  override I18N := 1
else ifeq ($(I18N),1)
  BUILD_VARIANT := $(REGION_DIR)_i18n
  BUILD_NAME := $(BUILD_NAME)_i18n
else ifeq ($(BUGFIX),1)
  BUILD_VARIANT := $(REGION_DIR)_bugfix
  BUILD_NAME := $(BUILD_NAME)_bugfix
endif

CONFIG_FLAGS := $(if $(filter 1,$(I18N)),-DI18N,$(if $(filter 1,$(BUGFIX)),-DBUGFIX))
LDS_LINK_PATH := ../../$(LDS)
