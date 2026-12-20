VIA_ENABLE = yes

ifneq ($(KEYBOARD),ploopyco/mouse/rev1_002)
CAPS_WORD_ENABLE = yes
KEY_LOCK_ENABLE = yes
OS_DETECTION_ENABLE = yes
RGB_MATRIX_CUSTOM_USER = yes
UNICODE_COMMON = yes
UNICODEMAP_ENABLE = yes

SRC += danieldirks.c
endif
