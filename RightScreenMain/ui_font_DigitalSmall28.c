/*******************************************************************************
 * Size: 28 px
 * Bpp: 1
 * Opts: --bpp 1 --size 28 --font C:/Users/simon/SquareLine/assets/DS-Digital-Bold-NumsandColonOnly.ttf -o C:/Users/simon/SquareLine/assets\ui_font_DigitalSmall28.c --format lvgl -r 0x30-0x39 --no-compress --no-prefilter
 ******************************************************************************/

#include "ui.h"

#ifndef UI_FONT_DIGITALSMALL28
#define UI_FONT_DIGITALSMALL28 1
#endif

#if UI_FONT_DIGITALSMALL28

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0030 "0" */
    0x7f, 0xeb, 0xfd, 0xdf, 0xbe, 0x7, 0xe0, 0x7e,
    0x7, 0xe0, 0x7e, 0x3, 0x40, 0x0, 0x0, 0x40,
    0x3e, 0x7, 0xe0, 0x7e, 0x7, 0xe0, 0x7d, 0xfb,
    0xbf, 0xd7, 0xfe,

    /* U+0031 "1" */
    0x2f, 0xff, 0xd8, 0xf, 0xff, 0xd9,

    /* U+0032 "2" */
    0x7f, 0xe3, 0xfd, 0x1f, 0xb0, 0x7, 0x0, 0x70,
    0x7, 0x0, 0x70, 0x3, 0x1f, 0xc3, 0xfc, 0x40,
    0xe, 0x0, 0xe0, 0xe, 0x0, 0xe0, 0xd, 0xf8,
    0xbf, 0xc7, 0xfe,

    /* U+0033 "3" */
    0xff, 0xcf, 0xf4, 0xfd, 0x80, 0x70, 0xe, 0x1,
    0xc0, 0x38, 0x3, 0x3f, 0x8f, 0xf0, 0x1, 0x80,
    0x70, 0xe, 0x1, 0xc0, 0x39, 0xfb, 0x7f, 0xbf,
    0xf8,

    /* U+0034 "4" */
    0x80, 0x1c, 0x3, 0xe0, 0x7e, 0x7, 0xe0, 0x7e,
    0x7, 0xe0, 0x35, 0xfc, 0x3f, 0xc0, 0x3, 0x0,
    0x70, 0x7, 0x0, 0x70, 0x7, 0x0, 0x30, 0x1,

    /* U+0035 "5" */
    0x7f, 0xeb, 0xfc, 0xdf, 0x8e, 0x0, 0xe0, 0xe,
    0x0, 0xe0, 0xe, 0x0, 0x5f, 0xc3, 0xfc, 0x0,
    0x30, 0x7, 0x0, 0x70, 0x7, 0x0, 0x71, 0xfb,
    0x3f, 0xd7, 0xfe,

    /* U+0036 "6" */
    0x7f, 0xeb, 0xfc, 0xdf, 0x8e, 0x0, 0xe0, 0xe,
    0x0, 0xe0, 0xe, 0x0, 0x5f, 0xc3, 0xfc, 0x40,
    0x3e, 0x7, 0xe0, 0x7e, 0x7, 0xe0, 0x7d, 0xfb,
    0xbf, 0xd7, 0xfe,

    /* U+0037 "7" */
    0xff, 0xcf, 0xf4, 0xfd, 0x80, 0x70, 0xe, 0x1,
    0xc0, 0x38, 0x3, 0x0, 0x0, 0x0, 0x1, 0x80,
    0x70, 0xe, 0x1, 0xc0, 0x38, 0x3, 0x0, 0x20,

    /* U+0038 "8" */
    0x7f, 0xeb, 0xfd, 0xdf, 0xbe, 0x7, 0xe0, 0x7e,
    0x7, 0xe0, 0x7e, 0x3, 0x5f, 0xc3, 0xfc, 0x40,
    0x3e, 0x7, 0xe0, 0x7e, 0x7, 0xe0, 0x7d, 0xfb,
    0xbf, 0xd7, 0xfe,

    /* U+0039 "9" */
    0x7f, 0xeb, 0xfd, 0xdf, 0xbe, 0x7, 0xe0, 0x7e,
    0x7, 0xe0, 0x7e, 0x3, 0x5f, 0xc3, 0xfc, 0x0,
    0x30, 0x7, 0x0, 0x70, 0x7, 0x0, 0x71, 0xfb,
    0x3f, 0xd7, 0xfe
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 27, .adv_w = 228, .box_w = 3, .box_h = 16, .ofs_x = 10, .ofs_y = 1},
    {.bitmap_index = 33, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 60, .adv_w = 228, .box_w = 11, .box_h = 18, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 85, .adv_w = 228, .box_w = 12, .box_h = 16, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 109, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 136, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 163, .adv_w = 228, .box_w = 11, .box_h = 17, .ofs_x = 2, .ofs_y = 1},
    {.bitmap_index = 187, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 214, .adv_w = 228, .box_w = 12, .box_h = 18, .ofs_x = 1, .ofs_y = 0}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/



/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 48, .range_length = 10, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    }
};



/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = NULL,
    .kern_scale = 0,
    .cmap_num = 1,
    .bpp = 1,
    .kern_classes = 0,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif
};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t ui_font_DigitalSmall28 = {
#else
lv_font_t ui_font_DigitalSmall28 = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
    .base_line = 0,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -3,
    .underline_thickness = 2,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if UI_FONT_DIGITALSMALL28*/

