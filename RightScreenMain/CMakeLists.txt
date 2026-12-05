SET(SOURCES ui_Screen1.c
    ui.c
    ui_comp_hook.c
    ui_helpers.c
    fonts/ui_font_DiffLockText.c
    fonts/ui_font_Digital38.c
    fonts/ui_font_DigitalSmall28.c
    fonts/ui_font_DriveState.c
    fonts/ui_font_LabelingItalic28.c)

add_library(ui ${SOURCES})
