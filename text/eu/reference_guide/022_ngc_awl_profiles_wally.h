ReferenceGuide gReferenceGuide_NGCAWLProfilesWally = {
    "Introducing Wally",
// JP describes a company marathon coach, not a race organizer.
#ifdef BUGFIX
    "He is a marathon coach for",
    "a company in town. He lives",
    "with his wife Chris",
    "and son Hugh. They came to",
#else
    "He organizes a marathon",
    "in town, where he lives ",
    "with his wife Chris ",
    "and son Hugh. They came to",
#endif
    "Forget-me-not Valley because ",
    "it's a great place to run.",
    "<041>",
    "",
// Restore the missing JP profile paragraphs and their existing level boundaries.
#ifdef BUGFIX
    "He was a famous marathon",
    "runner, but a leg ailment",
    "forced him to retire. He",
    "then became a coach.",
    "He is a born sportsman.",
    "<042>",
    "",
    "He dreams of making Hugh a",
    "top athlete and jogs with",
    "him every morning.",
#endif
    nullptr,
};
