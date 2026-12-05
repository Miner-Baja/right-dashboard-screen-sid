/*******************************************************************************
 * Size: 30 px
 * Bpp: 1
 * Opts: --bpp 1 --size 30 --font C:/Users/simon/SquareLine/assets/Bahnschrift-REG-A24WD_DIFFLOCK.ttf -o C:/Users/simon/SquareLine/assets\ui_font_DiffLockText.c --format lvgl -r 0x44 -r 0x49 -r 0x46 -r 0x4C -r 0x4F -r 0x43 -r 0x4B --no-compress --no-prefilter
 ******************************************************************************/

#include "ui.h"

#ifndef UI_FONT_DIFFLOCKTEXT
#define UI_FONT_DIFFLOCKTEXT 1
#endif

#if UI_FONT_DIFFLOCKTEXT

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0043 "C" */
    0x7, 0xc0, 0x3f, 0xe0, 0xff, 0xe3, 0xc3, 0xe7,
    0x1, 0xde, 0x3, 0xb8, 0x0, 0x70, 0x0, 0xe0,
    0x1, 0xc0, 0x3, 0x80, 0x7, 0x0, 0xe, 0x0,
    0x1c, 0x0, 0x38, 0x0, 0x70, 0x0, 0xe0, 0x1c,
    0xe0, 0x39, 0xe1, 0xf1, 0xff, 0xc1, 0xff, 0x0,
    0xf8, 0x0,

    /* U+0044 "D" */
    0xff, 0xc1, 0xff, 0xe3, 0xff, 0xe7, 0x1, 0xee,
    0x1, 0xdc, 0x1, 0xf8, 0x3, 0xf0, 0x7, 0xe0,
    0xf, 0xc0, 0x1f, 0x80, 0x3f, 0x0, 0x7e, 0x0,
    0xfc, 0x1, 0xf8, 0x3, 0xf0, 0x7, 0xe0, 0xf,
    0xc0, 0x3b, 0x81, 0xf7, 0xff, 0xcf, 0xff, 0x1f,
    0xf8, 0x0,

    /* U+0046 "F" */
    0xff, 0xff, 0xff, 0xff, 0xff, 0xf8, 0x0, 0xe0,
    0x3, 0x80, 0xe, 0x0, 0x38, 0x0, 0xe0, 0x3,
    0x80, 0xf, 0xff, 0x3f, 0xfc, 0xff, 0xf3, 0x80,
    0xe, 0x0, 0x38, 0x0, 0xe0, 0x3, 0x80, 0xe,
    0x0, 0x38, 0x0, 0xe0, 0x3, 0x80, 0x0,

    /* U+0049 "I" */
    0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff,
    0xc0,

    /* U+004B "K" */
    0xe0, 0x1e, 0xe0, 0x1c, 0xe0, 0x38, 0xe0, 0x78,
    0xe0, 0xf0, 0xe0, 0xe0, 0xe1, 0xc0, 0xe3, 0x80,
    0xe7, 0x80, 0xef, 0x80, 0xef, 0xc0, 0xfd, 0xc0,
    0xfd, 0xe0, 0xf8, 0xe0, 0xf0, 0xf0, 0xe0, 0x78,
    0xe0, 0x78, 0xe0, 0x3c, 0xe0, 0x1c, 0xe0, 0x1e,
    0xe0, 0xe, 0xe0, 0xf,

    /* U+004C "L" */
    0xe0, 0x3, 0x80, 0xe, 0x0, 0x38, 0x0, 0xe0,
    0x3, 0x80, 0xe, 0x0, 0x38, 0x0, 0xe0, 0x3,
    0x80, 0xe, 0x0, 0x38, 0x0, 0xe0, 0x3, 0x80,
    0xe, 0x0, 0x38, 0x0, 0xe0, 0x3, 0x80, 0xe,
    0x0, 0x3f, 0xff, 0xff, 0xff, 0xff, 0xf0,

    /* U+004F "O" */
    0x7, 0xc0, 0x3f, 0xe0, 0xff, 0xe3, 0xc1, 0xe7,
    0x1, 0xdc, 0x3, 0xf8, 0x3, 0xf0, 0x7, 0xe0,
    0xf, 0xc0, 0x1f, 0x80, 0x3f, 0x0, 0x7e, 0x0,
    0xfc, 0x1, 0xf8, 0x3, 0xf0, 0x7, 0xe0, 0xe,
    0xe0, 0x39, 0xe0, 0xf1, 0xff, 0xc1, 0xff, 0x0,
    0xf8, 0x0
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 297, .box_w = 15, .box_h = 22, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 42, .adv_w = 315, .box_w = 15, .box_h = 22, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 84, .adv_w = 268, .box_w = 14, .box_h = 22, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 123, .adv_w = 132, .box_w = 3, .box_h = 22, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 132, .adv_w = 308, .box_w = 16, .box_h = 22, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 176, .adv_w = 275, .box_w = 14, .box_h = 22, .ofs_x = 3, .ofs_y = 0},
    {.bitmap_index = 215, .adv_w = 310, .box_w = 15, .box_h = 22, .ofs_x = 2, .ofs_y = 0}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint8_t glyph_id_ofs_list_0[] = {
    0, 1, 0, 2, 0, 0, 3, 0,
    4, 5, 0, 0, 6
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 67, .range_length = 13, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = glyph_id_ofs_list_0, .list_length = 13, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_FULL
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Pair left and right glyphs for kerning*/
static const uint8_t kern_pair_glyph_ids[] =
{
    5, 1,
    5, 7
};

/* Kerning between the respective left and right glyphs
 * 4.4 format which needs to scaled with `kern_scale`*/
static const int8_t kern_pair_values[] =
{
    -9, -9
};

/*Collect the kern pair's data in one place*/
static const lv_font_fmt_txt_kern_pair_t kern_pairs =
{
    .glyph_ids = kern_pair_glyph_ids,
    .values = kern_pair_values,
    .pair_cnt = 2,
    .glyph_ids_size = 0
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
    .kern_dsc = &kern_pairs,
    .kern_scale = 16,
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
const lv_font_t ui_font_DiffLockText = {
#else
lv_font_t ui_font_DiffLockText = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 22,          /*The maximum line height required by the font*/
    .base_line = 0,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 1,
#endif
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if UI_FONT_DIFFLOCKTEXT*/

