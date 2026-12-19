#if defined(VIEW_320x240) || defined(VIEW_240x320)
#include "graphics/view/TFT/Themes.h"
#include "stdint.h"

#define BW_BLACK 0xff000000
#define BW_WHITE 0xffffffff

static enum Themes::Theme theme = Themes::eDark;

Themes::Theme Themes::get(void)
{
    return theme;
}

enum ThemeColor {
    eMainScreenStyle,
    eTopPanelBg,
    eTopPanelText,
    eTopImageBg,
    eTopImageRecolor,
    eTopImageRecolorOpa,
    ePositiveImageRecolor,
    ePanelBg,
    ePanelPressedBg,
    ePanelText,
    ePanelBorder,
    eNodePanelBg,
    eNodePanelBorder,
    eNodePanelText,
    eNodeButtonBg,
    eNodeButtonBgOpa,
    eButtonPanelBg,
    eMainButtonBg,
    eMainButtonText,
    eMainButtonBorder,
    eMainButtonShadow,
    eMainButtonImageRecolor,
    eMainButtonImageRecolorOpa,
    eHomeContainerBg,
    eHomeContainerBorder,
    eHomeContainerShadow,
    eHomeContainerText,
    eHomeButtonBg,
    eHomeButtonText,
    eHomeButtonBorder,
    eHomeButtonImageRecolor,
    eHomeButtonImageRecolorOpa,
    eChannelButtonBg,
    eChannelButtonBorder,
    eChannelButtonText,
    eSettingsPanelBg,
    eSettingsPanelText,
    eSettingsPanelBorder,
    eSettingsPanelShadow,
    eSettingsPanelBgOpa,
    eSettingsButtonBg,
    eSettingsButtonText,
    eSettingsButtonBorder,
    eSettingsButtonImageRecolor,
    eSettingsButtonImageRecolorOpa,
    eSettingsLabelBg,
    eSettingsLabelBorder,
    eTabViewBg,
    eTabViewText,
    eTabButtonDefaultBg,
    eTabButtonActiveBg,
    eTabButtonPressedBg,
    eTabButtonDefaultText,
    eTabButtonActiveText,
    eTabButtonPressedText,
    eTabButtonDefaultBorder,
    eChatMessageBg,
    eChatMessageBgOpa,
    eChatMessageText,
    eChatMessageBorder,
    eNewMessageBg,
    eNewMessageBgOpa,
    eNewMessageText,
    eNewMessageBorder,
    eAlertPanelBg,
    eBtnMatrixBorderMain,
    eBtnMatrixBorderItems,
    eBtnMatrixBgItems,
    eBtnMatrixTextItems,
    eBatteryPercentageText,
    eColorTextLabel,
    eSpinnerMainArc,
    eSpinnerIndicatorArc,
    eTableHeadingText,
    eTableHeadingBg,
    eTableItemText,
    eTableItemBg,
    eTableItemDarkBg,
    eTableBorder,
    eTableCellBorder
};

uint32_t themeColor[][2] = {
    // dark (black bg, white fg), light (white bg, black fg)
    {BW_BLACK, BW_WHITE}, // eMainScreenStyle
    {BW_WHITE, BW_BLACK}, // eTopPanelBg (inverted header bar for contrast)
    {BW_BLACK, BW_WHITE}, // eTopPanelText
    {BW_WHITE, BW_BLACK}, // eTopImageBg
    {BW_BLACK, BW_WHITE}, // eTopImageRecolor
    {255, 255},           // eTopImageRecolorOpa
    {BW_WHITE, BW_BLACK}, // ePositiveImageRecolor
    {BW_BLACK, BW_WHITE}, // ePanelBg
    {BW_WHITE, BW_BLACK}, // ePanelPressedBg (inverted on press)
    {BW_WHITE, BW_BLACK}, // ePanelText
    {BW_WHITE, BW_BLACK}, // ePanelBorder
    {BW_BLACK, BW_WHITE}, // eNodePanelBg
    {BW_WHITE, BW_BLACK}, // eNodePanelBorder
    {BW_WHITE, BW_BLACK}, // eNodePanelText
    {BW_BLACK, BW_WHITE}, // eNodeButtonBg
    {0, 0},               // eNodeButtonBgOpa
    {BW_BLACK, BW_WHITE}, // eButtonPanelBg
    {BW_BLACK, BW_WHITE}, // eMainButtonBg
    {BW_WHITE, BW_BLACK}, // eMainButtonText
    {BW_WHITE, BW_BLACK}, // eMainButtonBorder
    {BW_WHITE, BW_BLACK}, // eMainButtonShadow
    {BW_WHITE, BW_BLACK}, // eMainButtonImageRecolor
    {255, 255},           // eMainButtonImageRecolorOpa
    {BW_BLACK, BW_WHITE}, // eHomeContainerBg
    {BW_WHITE, BW_BLACK}, // eHomeContainerBorder
    {BW_BLACK, BW_WHITE}, // eHomeContainerShadow (hidden to avoid dither)
    {BW_WHITE, BW_BLACK}, // eHomeContainerText
    {BW_BLACK, BW_WHITE}, // eHomeButtonBg
    {BW_WHITE, BW_BLACK}, // eHomeButtonText
    {BW_WHITE, BW_BLACK}, // eHomeButtonBorder
    {BW_WHITE, BW_BLACK}, // eHomeButtonImageRecolor
    {255, 255},           // eHomeButtonImageRecolorOpa
    {BW_BLACK, BW_WHITE}, // eChannelButtonBg
    {BW_WHITE, BW_BLACK}, // eChannelButtonBorder
    {BW_WHITE, BW_BLACK}, // eChannelButtonText
    {BW_BLACK, BW_WHITE}, // eSettingsPanelBg
    {BW_WHITE, BW_BLACK}, // eSettingsPanelText
    {BW_WHITE, BW_BLACK}, // eSettingsPanelBorder
    {BW_BLACK, BW_WHITE}, // eSettingsPanelShadow
    {255, 255},           // eSettingsPanelBgOpa (solid 255 to prevent alpha dither)
    {BW_BLACK, BW_WHITE}, // eSettingsButtonBg
    {BW_WHITE, BW_BLACK}, // eSettingsButtonText
    {BW_WHITE, BW_BLACK}, // eSettingsButtonBorder
    {BW_WHITE, BW_BLACK}, // eSettingsButtonImageRecolor
    {255, 255},           // eSettingsButtonImageRecolorOpa
    {BW_BLACK, BW_WHITE}, // eSettingsLabelBg
    {BW_WHITE, BW_BLACK}, // eSettingsLabelBorder
    {BW_BLACK, BW_WHITE}, // eTabViewBg
    {BW_WHITE, BW_BLACK}, // eTabViewText
    {BW_BLACK, BW_WHITE}, // eTabButtonDefaultBg
    {BW_WHITE, BW_BLACK}, // eTabButtonActiveBg (inverted for active tab)
    {BW_WHITE, BW_BLACK}, // eTabButtonPressedBg (inverted for pressed tab)
    {BW_WHITE, BW_BLACK}, // eTabButtonDefaultText
    {BW_BLACK, BW_WHITE}, // eTabButtonActiveText
    {BW_BLACK, BW_WHITE}, // eTabButtonPressedText
    {BW_WHITE, BW_BLACK}, // eTabButtonDefaultBorder
    {BW_BLACK, BW_WHITE}, // eChatMessageBg
    {255, 255},           // eChatMessageBgOpa
    {BW_WHITE, BW_BLACK}, // eChatMessageText
    {BW_WHITE, BW_BLACK}, // eChatMessageBorder
    {BW_BLACK, BW_WHITE}, // eNewMessageBg
    {255, 255},           // eNewMessageBgOpa
    {BW_WHITE, BW_BLACK}, // eNewMessageText
    {BW_WHITE, BW_BLACK}, // eNewMessageBorder
    {BW_BLACK, BW_WHITE}, // eAlertPanelBg
    {BW_WHITE, BW_BLACK}, // eBtnMatrixBorderMain
    {BW_WHITE, BW_BLACK}, // eBtnMatrixBorderItems
    {BW_BLACK, BW_WHITE}, // eBtnMatrixBgItems
    {BW_WHITE, BW_BLACK}, // eBtnMatrixTextItems
    {BW_WHITE, BW_BLACK}, // eBatteryPercentageText
    {BW_WHITE, BW_BLACK}, // eColorTextLabel
    {BW_BLACK, BW_WHITE}, // eSpinnerMainArc
    {BW_WHITE, BW_BLACK}, // eSpinnerIndicatorArc
    {BW_BLACK, BW_WHITE}, // eTableHeadingText (inverted table header)
    {BW_WHITE, BW_BLACK}, // eTableHeadingBg
    {BW_WHITE, BW_BLACK}, // eTableItemText
    {BW_BLACK, BW_WHITE}, // eTableItemBg
    {BW_BLACK, BW_WHITE}, // eTableItemDarkBg
    {BW_WHITE, BW_BLACK}, // eTableBorder
    {BW_WHITE, BW_BLACK}  // eTableCellBorder
};

#include "fonts.h"
#include "images.h"
#include "styles.h"

#define THEME(COLOR) (themeColor[COLOR][theme])

// the following styles are copied from eez-studio generated styles and parametrized
extern "C" {
void apply_style_top_panel_style(void)
{
    lv_style_t *style = get_style_top_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eTopPanelBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eTopPanelText)));
};

void apply_style_panel_style_MAIN_DEFAULT(void)
{
    lv_style_t *style = get_style_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(ePanelBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(ePanelText)));
    lv_style_set_border_color(style, lv_color_hex(THEME(ePanelBorder)));
};

void apply_style_panel_style_MAIN_PRESSED(void)
{
    lv_style_t *style = get_style_panel_style_MAIN_PRESSED();
    lv_style_set_bg_color(style, lv_color_hex(THEME(ePanelPressedBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(ePanelBg))); // invert text on press
};

void apply_style_home_container_style(void)
{
    lv_style_t *style = get_style_home_container_style_MAIN_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eHomeContainerBorder)));
    lv_style_set_border_width(style, 2);
    lv_style_set_border_side(style, LV_BORDER_SIDE_FULL);
    lv_style_set_bg_color(style, lv_color_hex(THEME(eHomeContainerBg)));
    lv_style_set_shadow_width(style, 0); // disable shadow on 1-bit display
    lv_style_set_text_font(style, &ui_font_montserrat_16);
    lv_style_set_radius(style, 6);
    lv_style_set_text_color(style, lv_color_hex(THEME(eHomeContainerText)));
};

void apply_style_settings_panel_style(void)
{
    lv_style_t *style = get_style_settings_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eSettingsPanelBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eSettingsPanelText)));
    lv_style_set_shadow_width(style, 0);
    lv_style_set_border_color(style, lv_color_hex(THEME(eSettingsPanelBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_bg_opa(style, THEME(eSettingsPanelBgOpa));
};

void apply_style_node_panel_style(void)
{
    lv_style_t *style = get_style_node_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eNodePanelBg)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eNodePanelBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_text_font(style, &ui_font_montserrat_12);
    lv_style_set_text_color(style, lv_color_hex(THEME(eNodePanelText)));
};

void apply_style_node_button_style(void)
{
    lv_style_t *style = get_style_node_button_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eNodeButtonBg)));
    lv_style_set_bg_opa(style, THEME(eNodeButtonBgOpa));
};

void apply_style_button_panel_style(void)
{
    lv_style_t *style = get_style_button_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eButtonPanelBg)));
};

void apply_style_home_button_style(void)
{
    lv_style_t *style = get_style_home_button_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eHomeButtonBg)));
    lv_style_set_bg_image_recolor_opa(style, THEME(eHomeButtonImageRecolorOpa));
    lv_style_set_bg_image_recolor(style, lv_color_hex(THEME(eHomeButtonImageRecolor)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eHomeButtonBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_text_color(style, lv_color_hex(THEME(eHomeButtonText)));
};

void apply_style_settings_button_style(void)
{
    lv_style_t *style = get_style_settings_button_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eSettingsButtonBg)));
    lv_style_set_bg_image_recolor_opa(style, THEME(eSettingsButtonImageRecolorOpa));
    lv_style_set_bg_image_recolor(style, lv_color_hex(THEME(eSettingsButtonImageRecolor)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eSettingsButtonBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_text_color(style, lv_color_hex(THEME(eSettingsButtonText)));
    };
    void apply_style_main_button_style(void)
    {
    lv_style_t *style = get_style_main_button_style_MAIN_DEFAULT();
    lv_style_set_bg_image_recolor_opa(style, THEME(eMainButtonImageRecolorOpa));
    lv_style_set_bg_image_recolor(style, lv_color_hex(THEME(eMainButtonImageRecolor)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eMainButtonBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_bg_color(style, lv_color_hex(THEME(eMainButtonBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eMainButtonText)));
    lv_style_set_shadow_width(style, 0);
    };
    void apply_style_new_message_style(void)
    {
    lv_style_t *style = get_style_new_message_style_MAIN_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eNewMessageBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_bg_color(style, lv_color_hex(THEME(eNewMessageBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eNewMessageText)));
    lv_style_set_bg_opa(style, THEME(eNewMessageBgOpa));
    };
    void apply_style_chat_message_style(void)
    {
    lv_style_t *style = get_style_chat_message_style_MAIN_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eChatMessageBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_bg_color(style, lv_color_hex(THEME(eChatMessageBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eChatMessageText)));
    lv_style_set_bg_opa(style, THEME(eChatMessageBgOpa));
    };
    void apply_style_tab_view_style(void)
    {
    lv_style_t *style = get_style_tab_view_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eTabViewBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eTabViewText)));
    };
    void apply_style_drop_down_style(void) {};
    void apply_style_bw_label_style(void)
    {
    lv_style_t *style = get_style_bw_label_style_MAIN_DEFAULT();
    lv_style_set_text_color(style, lv_color_hex(THEME(eBatteryPercentageText)));
    };
    void apply_style_color_label_style(void)
    {
    lv_style_t *style = get_style_color_label_style_MAIN_DEFAULT();
    lv_style_set_text_color(style, lv_color_hex(THEME(eColorTextLabel)));
    };
    void apply_style_top_image_style(void)
    {
    lv_style_t *style = get_style_top_image_style_MAIN_DEFAULT();
    lv_style_set_bg_image_recolor(style, lv_color_hex(THEME(eTopImageRecolor)));
    lv_style_set_bg_image_recolor_opa(style, THEME(eTopImageRecolorOpa));
    lv_style_set_image_recolor(style, lv_color_hex(THEME(eTopImageRecolor)));
    lv_style_set_image_recolor_opa(style, THEME(eTopImageRecolorOpa));
    lv_style_set_bg_color(style, lv_color_hex(THEME(eTopImageBg)));
    };
    void apply_style_alert_panel_style(void)
    {
    lv_style_t *style = get_style_alert_panel_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eAlertPanelBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(ePanelText)));
    lv_style_set_border_color(style, lv_color_hex(THEME(ePanelBorder)));
    lv_style_set_border_width(style, 2);
    };
    void apply_style_main_screen_style(void)
    {
    lv_style_t *style = get_style_main_screen_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eMainScreenStyle)));
    };
    void apply_style_channel_button_style(void)
    {
    lv_style_t *style = get_style_channel_button_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eChannelButtonBg)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eChannelButtonBorder)));
    lv_style_set_border_width(style, 1);
    lv_style_set_text_color(style, lv_color_hex(THEME(eChannelButtonText)));
    };
    void apply_style_button_matrix_style_ITEMS_DEFAULT(void)
    {
    lv_style_t *style = get_style_button_matrix_style_ITEMS_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eBtnMatrixBorderItems)));
    lv_style_set_border_width(style, 1);
    lv_style_set_bg_color(style, lv_color_hex(THEME(eBtnMatrixBgItems)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eBtnMatrixTextItems)));
    };
    void apply_style_button_matrix_style_MAIN_DEFAULT(void)
    {
    lv_style_t *style = get_style_button_matrix_style_MAIN_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eBtnMatrixBorderMain)));
    };
    void apply_style_spinner_style_MAIN_DEFAULT(void)
    {
    lv_style_t *style = get_style_spinner_style_MAIN_DEFAULT();
    lv_style_set_arc_color(style, lv_color_hex(THEME(eSpinnerMainArc)));
    };
    void apply_style_spinner_style_INDICATOR_DEFAULT(void)
    {
    lv_style_t *style = get_style_spinner_style_INDICATOR_DEFAULT();
    lv_style_set_arc_color(style, lv_color_hex(THEME(eSpinnerIndicatorArc)));
    };
    void apply_style_settings_label_style(void)
    {
    lv_style_t *style = get_style_settings_label_style_MAIN_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eSettingsLabelBorder)));
    lv_style_set_bg_color(style, lv_color_hex(THEME(eSettingsLabelBg)));
    };
    void apply_style_positive_image_style(void)
    {
    lv_style_t *style = get_style_positive_image_style_MAIN_DEFAULT();
    lv_style_set_image_recolor(style, lv_color_hex(THEME(ePositiveImageRecolor)));
    };
    void apply_style_statistics_table_style_MAIN_DEFAULT(void)
    {
    lv_style_t *style = get_style_statistics_table_style_MAIN_DEFAULT();
    lv_style_set_border_color(style, lv_color_hex(THEME(eTableBorder)));
    };
    void apply_style_statistics_table_style_ITEMS_DEFAULT(void)
    {
    lv_style_t *style = get_style_statistics_table_style_ITEMS_DEFAULT();
    lv_style_set_bg_color(style, lv_color_hex(THEME(eTableItemBg)));
    lv_style_set_text_color(style, lv_color_hex(THEME(eTableItemText)));
    lv_style_set_border_color(style, lv_color_hex(THEME(eTableCellBorder)));
    };
    }
    void Themes::set(enum Theme th)
    {
    theme = th;
    apply_style_top_panel_style();
    apply_style_panel_style_MAIN_DEFAULT();
    apply_style_panel_style_MAIN_PRESSED();
    apply_style_home_container_style();
    apply_style_settings_panel_style();
    apply_style_node_panel_style();
    apply_style_node_button_style();
    apply_style_button_panel_style();
    apply_style_home_button_style();
    apply_style_settings_button_style();
    apply_style_main_button_style();
    apply_style_new_message_style();
    apply_style_chat_message_style();
    apply_style_tab_view_style();
    apply_style_drop_down_style();
    apply_style_bw_label_style();
    apply_style_color_label_style();
    apply_style_top_image_style();
    apply_style_alert_panel_style();
    apply_style_main_screen_style();
    apply_style_channel_button_style();
    apply_style_button_matrix_style_ITEMS_DEFAULT();
    apply_style_button_matrix_style_MAIN_DEFAULT();
    apply_style_spinner_style_MAIN_DEFAULT();
    apply_style_spinner_style_INDICATOR_DEFAULT();
    apply_style_settings_label_style();
    apply_style_positive_image_style();
    apply_style_statistics_table_style_MAIN_DEFAULT();
    apply_style_statistics_table_style_ITEMS_DEFAULT();
    }
    void Themes::initStyles(void)
    {
    lv_style_init(&style_btn_default);
    lv_style_set_text_color(&style_btn_default, lv_color_hex(THEME(eTabButtonDefaultText)));
    lv_style_set_bg_color(&style_btn_default, lv_color_hex(THEME(eTabButtonDefaultBg)));
    lv_style_set_bg_opa(&style_btn_default, LV_OPA_COVER);
    lv_style_set_border_color(&style_btn_default, lv_color_hex(THEME(eTabButtonDefaultBorder)));
    lv_style_set_border_opa(&style_btn_default, LV_OPA_COVER);
    lv_style_set_border_width(&style_btn_default, 1);
    lv_style_set_border_side(&style_btn_default, LV_BORDER_SIDE_FULL);
    lv_style_init(&style_btn_active);
    lv_style_set_text_color(&style_btn_active, lv_color_hex(THEME(eTabButtonActiveText)));
    lv_style_set_bg_color(&style_btn_active, lv_color_hex(THEME(eTabButtonActiveBg)));
    lv_style_set_bg_opa(&style_btn_active, LV_OPA_COVER);
    lv_style_set_border_color(&style_btn_active, lv_color_hex(THEME(eTabButtonDefaultBorder)));
    lv_style_set_border_opa(&style_btn_active, LV_OPA_COVER);
    lv_style_set_border_width(&style_btn_active, 2);
    lv_style_set_border_side(&style_btn_active, LV_BORDER_SIDE_FULL);
    lv_style_init(&style_btn_pressed);
    lv_style_set_text_color(&style_btn_pressed, lv_color_hex(THEME(eTabButtonPressedText)));
    lv_style_set_bg_color(&style_btn_pressed, lv_color_hex(THEME(eTabButtonPressedBg)));
    lv_style_set_bg_opa(&style_btn_pressed, LV_OPA_COVER);
    lv_style_set_border_color(&style_btn_pressed, lv_color_hex(THEME(eTabButtonDefaultBorder)));
    lv_style_set_border_opa(&style_btn_pressed, LV_OPA_COVER);
    lv_style_set_border_width(&style_btn_pressed, 2);
    lv_style_set_border_side(&style_btn_pressed, LV_BORDER_SIDE_FULL);
    }
    void Themes::recolorButton(lv_obj_t *obj, bool enabled, lv_opa_t opa)
    {
    lv_color_t color = (theme == eLight) ? lv_color_hex(BW_BLACK) : lv_color_hex(BW_WHITE);
    lv_obj_set_style_bg_image_recolor(obj, color, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    lv_obj_set_style_bg_image_recolor_opa(obj, enabled ? opa : LV_OPA_50, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    }
    void Themes::recolorImage(lv_obj_t *obj, bool enabled)
    {
    lv_color_t color = (theme == eLight) ? lv_color_hex(BW_BLACK) : lv_color_hex(BW_WHITE);
    lv_obj_set_style_image_recolor(obj, color, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    lv_obj_set_style_image_recolor_opa(obj, enabled ? LV_OPA_COVER : LV_OPA_50, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    }
    void Themes::recolorText(lv_obj_t *obj, bool enabled)
    {
    lv_color_t color = (theme == eLight) ? lv_color_hex(BW_BLACK) : lv_color_hex(BW_WHITE);
    lv_obj_set_style_text_color(obj, color, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(obj, enabled ? LV_OPA_COVER : LV_OPA_50, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    }
    void Themes::recolorTopLabel(lv_obj_t *obj, bool alert)
    {
    // Top panel is inverted (white bg in dark theme, black bg in light theme)
    lv_color_t color = lv_color_hex(THEME(eTopPanelText));
    lv_obj_set_style_text_color(obj, color, (lv_style_selector_t)LV_PART_MAIN | (lv_style_selector_t)LV_STATE_DEFAULT);
    }
    void Themes::recolorTableRow(lv_draw_fill_dsc_t *fill_draw_dsc, bool odd)
    {
    if (odd) {
    fill_draw_dsc->color = lv_color_hex(THEME(eTableItemBg));
    } else {
    fill_draw_dsc->color = lv_color_hex(THEME(eTableItemDarkBg));
    }
    }
    #endif // VIEW_320x240
