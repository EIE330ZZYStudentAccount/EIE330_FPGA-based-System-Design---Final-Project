// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See VDevelopmentBoard.h for the primary calling header

#include "VDevelopmentBoard__pch.h"
#include "VDevelopmentBoard___024root.h"

void VDevelopmentBoard___024root___eval_act(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_act\n"); );
}

VL_INLINE_OPT void VDevelopmentBoard___024root___nba_sequent__TOP__0(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___nba_sequent__TOP__0\n"); );
    // Body
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_clk 
        = ((IData)(vlSelf->reset) & (~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_clk)));
}

extern const VlUnpacked<SData/*15:0*/, 16> VDevelopmentBoard__ConstPool__TABLE_hd9765020_0;
extern const VlUnpacked<SData/*15:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_h807696f1_0;
extern const VlUnpacked<VlWide<3>/*95:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0;
extern const VlUnpacked<QData/*47:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_h3b24ca6c_0;
extern const VlUnpacked<VlWide<5>/*143:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_hd922716d_0;
extern const VlUnpacked<VlWide<3>/*95:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_h52a74beb_0;
extern const VlUnpacked<VlWide<3>/*95:0*/, 32> VDevelopmentBoard__ConstPool__TABLE_h8899c6a9_0;
extern const VlUnpacked<IData/*23:0*/, 16> VDevelopmentBoard__ConstPool__TABLE_h420d1e47_0;
extern const VlUnpacked<QData/*34:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_hd6986a46_0;
extern const VlUnpacked<IData/*23:0*/, 16> VDevelopmentBoard__ConstPool__TABLE_hb040c801_0;
extern const VlUnpacked<IData/*23:0*/, 16> VDevelopmentBoard__ConstPool__TABLE_h827ca0c1_0;
extern const VlUnpacked<CData/*2:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_h2ae9d3b6_0;
extern const VlUnpacked<CData/*0:0*/, 256> VDevelopmentBoard__ConstPool__TABLE_h776d80cc_0;

VL_INLINE_OPT void VDevelopmentBoard___024root___nba_sequent__TOP__1(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___nba_sequent__TOP__1\n"); );
    // Init
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__pix_x;
    DevelopmentBoard__DOT__maze_inst__DOT__pix_x = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__pix_y;
    DevelopmentBoard__DOT__maze_inst__DOT__pix_y = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__is_portal;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__is_portal = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT____VdfgTmp_h65648414__0;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT____VdfgTmp_h65648414__0 = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__row_data = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__left_to_right;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__left_to_right = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__right_to_left;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__right_to_left = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__count_enable;
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__count_enable = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT____VdfgTmp_ha8b3968e__0;
    DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT____VdfgTmp_ha8b3968e__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__in_map;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__in_map = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__cell_visible;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__cell_visible = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_left;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_left = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__thief_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__thief_color = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__crown_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__crown_color = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon_area;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon_area = 0;
    CData/*4:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x = 0;
    CData/*4:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_crown_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_crown_color = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__timer_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__timer_color = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__is_flame;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__is_flame = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_color = 0;
    CData/*1:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__row_data = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__left_to_right;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__left_to_right = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__right_to_left;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__right_to_left = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__upper_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__upper_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__lower_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__lower_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__left_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__left_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__right_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__right_tile__DOT__row_data = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hfaef0b38__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hfaef0b38__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h2a7abfa0__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h2a7abfa0__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf15ec84f__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf15ec84f__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc56c1d81__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc56c1d81__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc93fd384__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc93fd384__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd940448f__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd940448f__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hcc6b9c06__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hcc6b9c06__0 = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd3f7c219__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd3f7c219__0 = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__left_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__left_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__right_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__right_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__up_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__up_tile__DOT__row_data = 0;
    SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__down_tile__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__down_tile__DOT__row_data = 0;
    VlWide<3>/*95:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data;
    VL_ZERO_W(96, DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data);
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index = 0;
    VlWide<5>/*143:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data;
    VL_ZERO_W(144, DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data);
    QData/*47:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data = 0;
    CData/*1:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color = 0;
    IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color = 0;
    CData/*4:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top = 0;
    VlWide<3>/*95:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data;
    VL_ZERO_W(96, DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data);
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__color_index = 0;
    VlWide<3>/*95:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data;
    VL_ZERO_W(96, DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data);
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__color_index = 0;
    QData/*47:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data = 0;
    CData/*1:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_area;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_area = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area = 0;
    SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x = 0;
    CData/*5:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 0;
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones = 0;
    CData/*2:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel = 0;
    CData/*7:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x = 0;
    CData/*7:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch = 0;
    QData/*34:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font = 0;
    CData/*4:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__row_bits;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__row_bits = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__dot;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__dot = 0;
    CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT____VdfgTmp_he5d3d0ef__0;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT____VdfgTmp_he5d3d0ef__0 = 0;
    CData/*4:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top = 0;
    VlWide<3>/*95:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data;
    VL_ZERO_W(96, DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data);
    CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__color_index = 0;
    CData/*7:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*4:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*4:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    CData/*4:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*4:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*4:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*4:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    CData/*3:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    CData/*3:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    CData/*3:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*3:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*4:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*3:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*4:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*4:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*3:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    CData/*4:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    CData/*3:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    CData/*4:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*7:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*7:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*4:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    CData/*3:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down = 0;
    IData/*19:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now = 0;
    CData/*0:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two = 0;
    CData/*3:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col = 0;
    CData/*3:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row = 0;
    CData/*5:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left = 0;
    SData/*9:0*/ __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h = 0;
    // Body
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two;
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h 
        = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__going_down 
        = (1U & ((~ (IData)(vlSelf->reset)) | ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active)) 
                                               | ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_up)) 
                                                  & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_down) 
                                                     | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__going_down))))));
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now 
        = (1U & ((~ (IData)(vlSelf->reset)) | ((0xc34fU 
                                                > vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down) 
                                               & ((0xc34fU 
                                                   <= vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up) 
                                                  | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now)))));
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now 
        = (1U & ((~ (IData)(vlSelf->reset)) | ((0xc34fU 
                                                > vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down) 
                                               & ((0xc34fU 
                                                   <= vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up) 
                                                  | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now)))));
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now 
        = (1U & ((~ (IData)(vlSelf->reset)) | ((0xc34fU 
                                                > vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down) 
                                               & ((0xc34fU 
                                                   <= vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up) 
                                                  | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now)))));
    __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now 
        = (1U & ((~ (IData)(vlSelf->reset)) | ((0xc34fU 
                                                > vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down) 
                                               & ((0xc34fU 
                                                   <= vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up) 
                                                  | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now)))));
    if (vlSelf->reset) {
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two 
            = (((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                & (0U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))) 
               | ((~ ((2U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                      & (0U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)))) 
                  & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)));
        if (vlSelf->B5) {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up) 
                                & (IData)(vlSelf->B5))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up)));
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down = 0U;
        } else {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up = 0U;
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down) 
                                & (~ (IData)(vlSelf->B5)))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down)));
        }
        if (vlSelf->B4) {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up) 
                                & (IData)(vlSelf->B4))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up)));
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down = 0U;
        } else {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up = 0U;
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down) 
                                & (~ (IData)(vlSelf->B4)))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down)));
        }
        if (vlSelf->B3) {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up) 
                                & (IData)(vlSelf->B3))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up)));
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down = 0U;
        } else {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up = 0U;
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down) 
                                & (~ (IData)(vlSelf->B3)))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down)));
        }
        if (vlSelf->B2) {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up) 
                                & (IData)(vlSelf->B2))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up)));
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down = 0U;
        } else {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up = 0U;
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down 
                = (0xfffffU & (((0xc350U == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down) 
                                & (~ (IData)(vlSelf->B2)))
                                ? vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down
                                : ((IData)(1U) + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down)));
        }
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fog_active)
                ? (7U & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full)
                          ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__reveal_map)
                              ? 1U : ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds)))
                          : (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds)))
                : 0U);
        if (((1U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
             | (0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left)))) {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt = 0U;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt = 0U;
        } else {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt 
                = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full)
                    ? 0U : (0xffffffU & ((IData)(1U) 
                                         + vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt)));
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt 
                = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full)
                    ? 0U : (0x3ffU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full)
                                       ? ((IData)(1U) 
                                          + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt))
                                       : (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt))));
        }
        if (((1U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
             & (0U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)))) {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left 
                = (0x3fU & (((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                             | ((3U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                                & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)))
                             ? 0x3cU : 0x1eU));
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col = 1U;
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row = 1U;
        } else {
            __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left 
                = (0x3fU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full)
                             ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left) 
                                - (IData)(1U)) : (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left)));
            if (((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                 & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__can_move))) {
                __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col 
                    = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col;
                __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row 
                    = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row;
            } else {
                __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col 
                    = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col;
                __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row 
                    = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row;
            }
        }
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h 
            = ((0x31fU == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h))
                ? 0U : (0x3ffU & ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h))));
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v 
            = (((0x20cU == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v)) 
                & (0x31fU == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h)))
                ? 0U : (0x3ffU & ((0x31fU == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h))
                                   ? ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v))
                                   : (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v))));
        if (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__frame_done) {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_col = 0xdU;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_reveal_map 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__reveal_map;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_fire_on 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__fire_on;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_row 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two 
                = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two;
        }
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase 
            = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase_next;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req)
                ? ((0xf800U & (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
                               >> 8U)) | ((0x7e0U & 
                                           (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
                                            >> 5U)) 
                                          | (0x1fU 
                                             & (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
                                                >> 3U))))
                : 0U);
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row 
            = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur 
            = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_next;
    } else {
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt = 0U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left = 0x1eU;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row = 1U;
        __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_col = 0xdU;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_reveal_map = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_fire_on = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_row = 1U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left = 0x1eU;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col = 1U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row = 1U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row = 1U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur = 0U;
    }
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_last 
        = (1U & ((~ (IData)(vlSelf->reset)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_last 
        = (1U & ((~ (IData)(vlSelf->reset)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_last 
        = (1U & ((~ (IData)(vlSelf->reset)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_last 
        = (1U & ((~ (IData)(vlSelf->reset)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__time_left;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_col;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__player_row;
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two 
        = __Vdly__DevelopmentBoard__DOT__maze_inst__DOT__level_two;
    vlSelf->v_sync = (1U >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v));
    DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT____VdfgTmp_ha8b3968e__0 
        = ((0x23U <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v)) 
           & (0x203U > (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v)));
    vlSelf->h_sync = (0x5fU >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds 
        = (0x3fU & ((0x3cU <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left))
                     ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left) 
                        - (IData)(0x3cU)) : (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press 
        = ((((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now)) 
             & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_last)) 
            << 3U) | ((((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now)) 
                        & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_last)) 
                       << 2U) | ((((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now)) 
                                   & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_last)) 
                                  << 1U) | ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now)) 
                                            & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_last)))));
    __Vtableidx8 = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__left_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_hd9765020_0
        [__Vtableidx8];
    __Vtableidx9 = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__right_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_hd9765020_0
        [__Vtableidx9];
    __Vtableidx10 = (0xfU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row) 
                             - (IData)(1U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__up_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_hd9765020_0
        [__Vtableidx10];
    __Vtableidx11 = (0xfU & ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__down_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_hd9765020_0
        [__Vtableidx11];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__timer_color 
        = ((0xaU >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left))
            ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xee8d72U : 0xa43e32U) : ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                             ? 0xccd2d5U
                                             : 0x8a552aU));
    vlSelf->rgb = (((0x90U <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h)) 
                    & ((0x310U > (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h)) 
                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT____VdfgTmp_ha8b3968e__0)))
                    ? (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data)
                    : 0U);
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req 
        = ((0x8fU <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h)) 
           & ((0x30fU > (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h)) 
              & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT____VdfgTmp_ha8b3968e__0)));
    if ((0x32U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 5U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds) 
                       - (IData)(2U)));
    } else if ((0x28U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 4U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds) 
                       - (IData)(8U)));
    } else if ((0x1eU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 3U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds) 
                       - (IData)(0xeU)));
    } else if ((0x14U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 2U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds) 
                       - (IData)(4U)));
    } else if ((0xaU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 1U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds) 
                       - (IData)(0xaU)));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens = 0U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones 
            = (0xfU & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__seconds));
    }
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir 
        = ((8U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
            ? ((4U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                ? 0U : ((2U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                         ? 0U : ((1U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                                  ? 0U : (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col) 
                                           < ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)
                                               ? 0xfU
                                               : 0xdU))
                                           ? (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)
                                           : 0U))))
            : ((4U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                ? ((2U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                    ? 0U : ((1U & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                             ? 0U : ((0U < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col))
                                      ? (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)
                                      : 0U))) : ((2U 
                                                  & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                                                  ? 
                                                 ((1U 
                                                   & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row) 
                                                    < 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)
                                                      ? 0xfU
                                                      : 0xdU))
                                                    ? (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)
                                                    : 0U))
                                                  : 
                                                 ((1U 
                                                   & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press))
                                                   ? 
                                                  ((0U 
                                                    < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row))
                                                    ? (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)
                                                    : 0U)
                                                   : 0U))));
    if (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req) {
        DevelopmentBoard__DOT__maze_inst__DOT__pix_y 
            = (0x3ffU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v) 
                         - (IData)(0x23U)));
        DevelopmentBoard__DOT__maze_inst__DOT__pix_x 
            = (0x3ffU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h) 
                         - (IData)(0x8fU)));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__pix_y = 0x3ffU;
        DevelopmentBoard__DOT__maze_inst__DOT__pix_x = 0x3ffU;
    }
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col 
        = (0xfU & ((4U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir))
                    ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col) 
                       - (IData)(1U)) : ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col) 
                                         + (8U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir)))));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row 
        = (0xfU & ((1U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir))
                    ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row) 
                       - (IData)(1U)) : ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row) 
                                         + (2U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir)))));
    vlSelf->led1 = (0U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur));
    vlSelf->led2 = (1U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur));
    vlSelf->led3 = (2U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur));
    vlSelf->led4 = (3U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur));
    vlSelf->led5 = (1U & (~ ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
                             & (0xaU >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left)))));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full 
        = ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
           & ((0U < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left)) 
              & (0x1a2bU == vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fog_active 
        = ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
           & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__frame_done 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req) 
           & ((0x27fU == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & (0x1dfU == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x 
        = ((0x1beU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x))
            ? (0x3ffU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                         - (IData)(0x1beU))) : 0U);
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon_area 
        = ((0x1bdU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
           & ((0x1d5U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & ((0x119U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                 & (0x131U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT____VdfgTmp_he5d3d0ef__0 
        = ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
           & (0x1ebU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_area 
        = ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
           & ((0x1bdU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & ((0x23fU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                 & ((0x69U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                    & (0x8cU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area 
        = ((0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
           & ((0xb6U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & ((0x1caU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                 & ((0x57U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                    & (0xabU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__in_map 
        = ((0x18U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
           & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
               < (0x3ffU & ((IData)(0x18U) + ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                               ? 0x180U
                                               : 0x150U)))) 
              & ((0x48U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                 & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                    < (0x3ffU & ((IData)(0x48U) + ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                    ? 0x180U
                                                    : 0x150U)))))));
    __Vtableidx2 = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row) 
                     << 1U) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx2];
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__left_to_right 
        = ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)) 
           & ((3U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col)) 
              & (5U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row))));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__right_to_left 
        = ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)) 
           & ((7U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col)) 
              & (7U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row))));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full) 
           & (0x3e7U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__reveal_map 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fog_active) 
           & (5U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fog_active) 
           & (0U < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left)));
    if (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color = 0x22252aU;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color = 0x828a8cU;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color = 0xbcbcbcU;
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color = 0xe5dec4U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color = 0xeed6b4U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color = 0xa45e48U;
    }
    if ((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
           ? ((0x11U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & ((0x19eU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                 & ((0x41U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                    & (0x1ceU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))
           : ((0x11U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & ((0x16eU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                 & ((0x41U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                    & (0x19eU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))) 
         | ((0x1adU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & ((0x26bU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
               & ((0x41U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                  & (0xd0U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x6a6e74U : 0xb4a58aU);
    }
    if (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
          ? ((0x12U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
             & ((0x19dU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                & ((0x42U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                   & (0x1cdU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))
          : ((0x12U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
             & ((0x16dU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                & ((0x42U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                   & (0x19dU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x2a3232U : 0xb4a282U);
    }
    if (((0x1aeU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
         & ((0x26aU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & ((0x42U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
               & (0xcfU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x323a3cU : 0xf5eed5U);
    }
    if (((0x43U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
         & ((0x1b3U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & (0x265U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xacb5bcU : 0xfffae5U);
    }
    if (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) 
         & ((((0x1b5U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              & (0x1b7U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x))) 
             | ((0x261U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                & (0x263U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)))) 
            & (((0x49U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                & (0x4bU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))) 
               | ((0xc6U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                  & (0xc8U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xacb5bcU : 0x8a7a5aU);
    }
    if ((((((0x42U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
            | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
               == ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                    ? 0x1cdU : 0x19dU))) & (((0x16U 
                                              <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                             & (0x1fU 
                                                >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x))) 
                                            | (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                >= 
                                                (0x3ffU 
                                                 & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x19dU
                                                      : 0x16dU) 
                                                    - (IData)(0xdU)))) 
                                               & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                  <= 
                                                  (0x3ffU 
                                                   & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                        ? 0x19dU
                                                        : 0x16dU) 
                                                      - (IData)(4U))))))) 
          | (((0x12U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
              | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                 == ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                      ? 0x19dU : 0x16dU))) & (((0x46U 
                                                <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                               & (0x4fU 
                                                  >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))) 
                                              | (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                  >= 
                                                  (0x3ffU 
                                                   & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                        ? 0x1cdU
                                                        : 0x19dU) 
                                                      - (IData)(0xdU)))) 
                                                 & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                    <= 
                                                    (0x3ffU 
                                                     & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                          ? 0x1cdU
                                                          : 0x19dU) 
                                                        - (IData)(4U)))))))) 
         | ((0x1b3U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & ((0x1deU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
               & ((0x10fU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                  & (0x13aU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xacb5bcU : 0x8a7a5aU);
    }
    if (((0x1b4U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
         & ((0x1ddU >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & ((0x110U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
               & (0x139U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x2a3232U : 0xb4a282U);
    }
    if (((0x1b3U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
         & ((0x265U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & (0x102U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x6a6e74U : 0xb4a58aU);
    }
    if (((0x1beU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
         & ((0x25eU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
            & ((0xa8U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
               & ((0xb0U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                  & ((0xfU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                               ? (7U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x))
                               : (0xfU & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x)))) 
                     < ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                         ? 6U : 0xeU))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color 
            = (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left) 
                > (0x7fU & ((IData)(3U) * (0x1fU & 
                                           ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                             ? VL_SHIFTR_III(10,10,32, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x), 3U)
                                             : VL_SHIFTR_III(10,10,32, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_inst__DOT__bar_x), 4U))))))
                ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__timer_color
                : ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                    ? 0x6a6e74U : 0xb4a58aU));
    }
    if (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon_area) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y 
            = (0x1fU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                        - (IData)(0x19U)));
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x 
            = (0x1fU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                        - (IData)(0x1dU)));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y = 0U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x = 0U;
    }
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_area)
            ? (0x3ffU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                         - (IData)(0x1bdU))) : 0U);
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel 
        = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area) 
            | ((0U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
               & ((1U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
                  & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                      >= ((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                           ? 0x50U : 0xe0U)) & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                 < 
                                                 ((4U 
                                                   == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                   ? 0x230U
                                                   : 0x1a0U)) 
                                                & ((0x8cU 
                                                    <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                                   & (0xa8U 
                                                      > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))))
            ? 1U : (((1U != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
                     & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                         >= ((0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                              ? 0xf3U : 0xf2U)) & (
                                                   ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                    < 
                                                    (0x3ffU 
                                                     & ((IData)(0x9cU) 
                                                        + 
                                                        ((0U 
                                                          == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                          ? 0xf3U
                                                          : 0xf2U)))) 
                                                   & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                       >= 
                                                       ((0U 
                                                         == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                         ? 0x159U
                                                         : 0xdcU)) 
                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                         < 
                                                         (0x3ffU 
                                                          & ((IData)(0xeU) 
                                                             + 
                                                             ((0U 
                                                               == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                               ? 0x159U
                                                               : 0xdcU))))))))
                     ? 2U : (((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
                              & ((0x18U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                 & ((0x96U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                    & ((0x18U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                       & (0x2dU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))
                              ? 3U : ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_area)
                                       ? 4U : (((1U 
                                                 == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state)) 
                                                & ((0x1b3U 
                                                    <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                                   & ((0x1fbU 
                                                       > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                                      & ((0xeaU 
                                                          <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                                         & (0xf8U 
                                                            > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))))))
                                                ? 5U
                                                : (
                                                   ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT____VdfgTmp_he5d3d0ef__0) 
                                                    & ((0x21bU 
                                                        > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                                       & ((0x114U 
                                                           <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                                          & (0x122U 
                                                             > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))
                                                    ? 6U
                                                    : 
                                                   (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT____VdfgTmp_he5d3d0ef__0) 
                                                     & ((0x233U 
                                                         > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                                        & ((0x12aU 
                                                            <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                                                           & (0x138U 
                                                              > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)))))
                                                     ? 7U
                                                     : 0U)))))));
    if (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__in_map) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x 
            = (0x3ffU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                         - (IData)(0x18U)));
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y 
            = (0x3ffU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                         - (IData)(0x48U)));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x = 0U;
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y = 0U;
    }
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__can_move 
        = ((0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__step_dir)) 
           & ((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__row_data) 
                  >> (0xfU & ((IData)(0xfU) - (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col))))) 
              & (0U < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left))));
    if (DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__left_to_right) {
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col = 7U;
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row = 7U;
    } else if (DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__right_to_left) {
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col = 3U;
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row = 5U;
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col 
            = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col;
        DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row 
            = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row;
    }
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__is_portal 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__left_to_right) 
           | (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__map_inst__DOT__right_to_left));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__fire_on 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
           & (2U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase)));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__count_enable 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
           & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
           & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full) 
              & ((0x1f3U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt)) 
                 | (0x3e7U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt)))));
    __Vtableidx24 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx24][0U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx24][1U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx24][2U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top 
        = ((0x11U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
            ? 2U : ((0xcU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                     ? 7U : ((7U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                              ? 0xcU : 0x11U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color = 0xffffffU;
    if ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
        if ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
                = (0xffU & (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                       - (IData)(0x1ebU)) 
                                      >> 1U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
                = ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                    ? ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((4U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x20U
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x20U
                                                      : 0x53U)
                                                     : 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x4eU
                                                      : 0x52U)))
                                                : (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x57U
                                                      : 0x49U)
                                                     : 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x4fU
                                                      : 0x41U))
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x52U
                                                      : 0x54U)
                                                     : 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x43U
                                                      : 0x53U))))))
                    : ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((4U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? 0x20U
                                                : (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x45U
                                                      : 0x44U)
                                                     : 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x4bU
                                                      : 0x4eU))
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x41U
                                                      : 0x49U)
                                                     : 
                                                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                                      ? 0x54U
                                                      : 0x46U)))))));
        } else if ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
                = (0xffU & (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                       - (IData)(0x1b3U)) 
                                      >> 1U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
                = ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                    ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? 0x20U : ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? ((2U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x54U
                                                    : 0x43U))
                                            : ((2U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x45U
                                                    : 0x4aU)
                                                : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x42U
                                                    : 0x4fU)))));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
                = (0xffU & ((0x3cU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x))
                             ? (0x3ffU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x), (IData)(5U)))
                             : ((0x46U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x))
                                 ? ((IData)(0xcU) + 
                                    (0x3ffU & VL_DIV_III(10, 
                                                         (0x3ffU 
                                                          & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x) 
                                                             - (IData)(0x3cU))), (IData)(5U))))
                                 : ((IData)(0x12U) 
                                    + (0x3ffU & VL_DIV_III(10, 
                                                           (0x3ffU 
                                                            & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__timer_x) 
                                                               - (IData)(0x46U))), (IData)(5U)))))));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
                = ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                    ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? 0x20U : ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? ((2U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? 0x20U
                                                : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x20U
                                                    : 
                                                   ((8U 
                                                     & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                     ? 
                                                    ((4U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                      ? 0x30U
                                                      : 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                       ? 0x30U
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                        ? 0x39U
                                                        : 0x38U)))
                                                     : 
                                                    ((4U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                        ? 0x37U
                                                        : 0x36U)
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                        ? 0x35U
                                                        : 0x34U))
                                                      : 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                        ? 0x33U
                                                        : 0x32U)
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ones))
                                                        ? 0x31U
                                                        : 0x30U))))))
                                            : ((2U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((8U 
                                                     & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                     ? 0x30U
                                                     : 
                                                    ((4U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                       ? 0x30U
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                        ? 0x35U
                                                        : 0x34U))
                                                      : 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                        ? 0x33U
                                                        : 0x32U)
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__tens))
                                                        ? 0x31U
                                                        : 0x30U))))
                                                    : 0x3aU)
                                                : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((0x3cU 
                                                     <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_time_left))
                                                     ? 0x31U
                                                     : 0x30U)
                                                    : 0x30U)))));
        }
    } else if ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
        if ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
                = (0xffU & (0x3ffU & VL_DIV_III(10, 
                                                (0x3ffU 
                                                 & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                    - (IData)(0x18U))), (IData)(3U))));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
                = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                    ? ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((4U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x20U
                                                     : 0x4eU)
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x4fU
                                                     : 0x45U))
                                                : (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x47U
                                                     : 0x4eU)
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x55U
                                                     : 0x44U)))))
                    : ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((4U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x20U
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x44U
                                                     : 0x4eU))
                                                : (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x55U
                                                     : 0x4fU)
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x52U
                                                     : 0x47U))))));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
                = (0xffU & (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                       - ((0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                           ? 0xf3U : 0xf2U)) 
                                      >> 1U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
                = ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                    ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? 0x20U : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x20U
                                                    : 0x59U))
                                    : ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x45U
                                            : 0x4bU)
                                        : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x20U
                                            : 0x59U)))
                                : ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x4eU
                                            : 0x41U)
                                        : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x20U
                                            : 0x53U))
                                    : ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x53U
                                            : 0x45U)
                                        : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                            ? 0x52U
                                            : 0x50U)))));
        }
    } else if ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
            = (0xffU & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                         ? (0x3ffU & VL_DIV_III(10, 
                                                (0x3ffU 
                                                 & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                                    - (IData)(0xb6U))), (IData)(0xcU)))
                         : (0xffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x) 
                                      - ((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                          ? 0x50U : 0xe0U)) 
                                     >> 2U))));
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch 
            = ((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                ? ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                    ? ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((2U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x53U
                                                    : 0x44U)
                                                : (
                                                   (1U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x4eU
                                                    : 0x45U))))
                    : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                            ? ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x43U : 0x53U)
                                : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x45U : 0x44U))
                            : ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : 0x47U)
                                : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x4fU : 0x46U)))
                        : ((4U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                            ? ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : 0x45U)
                                : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x53U : 0x4eU))
                            : ((2U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                ? ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x45U : 0x44U)
                                : ((1U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : 0x41U)))))
                : ((2U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                    ? ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                        ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                    ? 0x20U : ((4U 
                                                & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                ? (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x20U
                                                     : 0x4eU)
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x49U
                                                     : 0x57U))
                                                : (
                                                   (2U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x20U
                                                     : 0x55U)
                                                    : 
                                                   ((1U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 0x4fU
                                                     : 0x59U)))))
                    : ((3U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                        ? ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                            ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? 0x20U : (
                                                   (4U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 
                                                   ((2U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x45U
                                                      : 0x53U)
                                                     : 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x4fU
                                                      : 0x4cU))
                                                    : 
                                                   ((2U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x20U
                                                      : 0x55U)
                                                     : 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x4fU
                                                      : 0x59U)))))
                        : ((0x10U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                            ? 0x20U : ((8U & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                        ? 0x20U : (
                                                   (4U 
                                                    & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                    ? 0x20U
                                                    : 
                                                   ((2U 
                                                     & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                     ? 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x45U
                                                      : 0x5aU)
                                                     : 
                                                    ((1U 
                                                      & VL_DIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U)))
                                                      ? 0x41U
                                                      : 0x4dU))))))));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x 
            = (0xffU & 0U);
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch = 0x20U;
    }
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top 
        = ((0x11U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
            ? 2U : ((0xcU <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
                     ? 7U : ((7U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
                              ? 0xcU : 0x11U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hfaef0b38__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h2a7abfa0__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           == (0xfU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col) 
                       - (IData)(1U))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf15ec84f__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           > (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc56c1d81__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           == (0xfU & ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__left_to_right 
        = ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)) 
           & ((3U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
              & (5U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__right_to_left 
        = ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)) 
           & ((7U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
              & (7U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))));
    __Vtableidx19 = (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h3b24ca6c_0
        [__Vtableidx19];
    __Vtableidx3 = ((0x1eU & (VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)) 
                              << 1U)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx3];
    __Vtableidx14 = (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[0U] 
        = VDevelopmentBoard__ConstPool__TABLE_hd922716d_0
        [__Vtableidx14][0U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[1U] 
        = VDevelopmentBoard__ConstPool__TABLE_hd922716d_0
        [__Vtableidx14][1U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[2U] 
        = VDevelopmentBoard__ConstPool__TABLE_hd922716d_0
        [__Vtableidx14][2U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[3U] 
        = VDevelopmentBoard__ConstPool__TABLE_hd922716d_0
        [__Vtableidx14][3U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[4U] 
        = VDevelopmentBoard__ConstPool__TABLE_hd922716d_0
        [__Vtableidx14][4U];
    __Vtableidx5 = ((0x1eU & (((IData)(1U) + (0x3ffU 
                                              & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
                              << 1U)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__lower_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx5];
    __Vtableidx7 = ((0x1eU & (VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)) 
                              << 1U)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__right_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx7];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row) 
           == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))));
    __Vtableidx12 = (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
        = VDevelopmentBoard__ConstPool__TABLE_h52a74beb_0
        [__Vtableidx12][0U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
        = VDevelopmentBoard__ConstPool__TABLE_h52a74beb_0
        [__Vtableidx12][1U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
        = VDevelopmentBoard__ConstPool__TABLE_h52a74beb_0
        [__Vtableidx12][2U];
    __Vtableidx15 = (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
        = VDevelopmentBoard__ConstPool__TABLE_h8899c6a9_0
        [__Vtableidx15][0U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
        = VDevelopmentBoard__ConstPool__TABLE_h8899c6a9_0
        [__Vtableidx15][1U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
        = VDevelopmentBoard__ConstPool__TABLE_h8899c6a9_0
        [__Vtableidx15][2U];
    __Vtableidx17 = (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx17][0U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx17][1U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
        = VDevelopmentBoard__ConstPool__TABLE_h3e39ac49_0
        [__Vtableidx17][2U];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__is_flame 
        = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) 
           & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_fire_on) 
              & ((5U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
                 & ((7U <= (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
                    & (9U >= (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))))));
    __Vtableidx6 = ((0x1eU & (VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)) 
                              << 1U)) | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__left_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx6];
    __Vtableidx4 = ((0x1eU & (((0x3ffU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                               - (IData)(1U)) << 1U)) 
                    | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__upper_tile__DOT__row_data 
        = VDevelopmentBoard__ConstPool__TABLE_h807696f1_0
        [__Vtableidx4];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc93fd384__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
           < (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd940448f__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
           == (0xfU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row) 
                       - (IData)(1U))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hcc6b9c06__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
           > (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd3f7c219__0 
        = ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
           == (0xfU & ((IData)(1U) + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row))));
    DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT____VdfgTmp_h65648414__0 
        = ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur)) 
           & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__can_move));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_up 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable) 
           & (0xbU == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row)));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_down 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable) 
           & (1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row)));
    if (vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) {
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase_next 
            = (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
                & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__count_enable) 
                   & (2U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase))))
                ? 0U : (3U & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase) 
                              + (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__count_enable))));
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next 
            = (0xfU & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_up)
                        ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row) 
                           - (IData)(1U)) : ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_down)
                                              ? ((IData)(1U) 
                                                 + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row))
                                              : (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable) 
                                                  & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__going_down))
                                                  ? 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row))
                                                  : 
                                                 ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row) 
                                                  - (IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__step_enable))))));
    } else {
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase_next = 0U;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next = 1U;
    }
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__color_index 
        = (0xfU & ((0x10U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                    ? ((8U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                        ? 0U : ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                 ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                         ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U]
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x1cU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 4U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x18U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 8U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x14U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0xcU))))
                                 : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x10U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x10U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0xcU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x14U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 8U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x18U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                             << 4U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x1cU))))))
                    : ((8U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                        ? ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                            ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        >> 4U))) : 
                               ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0xcU))))
                            : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                                 >> 0x14U)))
                                : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0x1cU)))))
                        : ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                            ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        >> 4U))) : 
                               ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0xcU))))
                            : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                                 >> 0x14U)))
                                : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0x1cU))))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col 
        = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hfaef0b38__0) 
            & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h2a7abfa0__0)) 
           | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf15ec84f__0) 
              & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc56c1d81__0)));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall 
        = (1U & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__row_data) 
                 >> (0xfU & ((IData)(0xfU) - (0x3ffU 
                                              & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__is_flame)
            ? (3U & ((0x3ffU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
                     - (IData)(3U))) : 0U);
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_left 
        = ((0U != (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
           & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__left_tile__DOT__row_data) 
              >> (0xfU & ((IData)(0xfU) - ((0x3ffU 
                                            & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
                                           - (IData)(1U))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up 
        = ((0U != (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
           & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__upper_tile__DOT__row_data) 
              >> (0xfU & ((IData)(0xfU) - (0x3ffU & 
                                           VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row 
        = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc93fd384__0) 
            & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd940448f__0)) 
           | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hcc6b9c06__0) 
              & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd3f7c219__0)));
    if (DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT____VdfgTmp_h65648414__0) {
        if (DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__is_portal) {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col 
                = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_col;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row 
                = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__portal_to_row;
        } else {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col 
                = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col;
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row 
                = DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row;
        }
    } else {
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col 
            = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row 
            = vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row;
    }
    __Vtableidx25 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_crown_color 
        = VDevelopmentBoard__ConstPool__TABLE_h420d1e47_0
        [__Vtableidx25];
    __Vtableidx20 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__ch;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
        = VDevelopmentBoard__ConstPool__TABLE_hd6986a46_0
        [__Vtableidx20];
    if ((0x10U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
        if ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & 0U);
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & 0U);
        } else if ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                        = (3U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data));
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                        = (0xfU & DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U]);
                } else {
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                        = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                         >> 2U)));
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                        = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                    << 0x1cU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                                 >> 4U)));
                }
            } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 4U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                             >> 8U)));
            } else {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 6U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                             >> 0xcU)));
            }
        } else if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 8U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                << 0x10U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                             >> 0x10U)));
            } else {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0xaU)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                            >> 0x14U)));
            }
        } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0xcU)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                            << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                      >> 0x18U)));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0xeU)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                            << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[0U] 
                                      >> 0x1cU)));
        }
    } else if ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
        if ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                        = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                         >> 0x10U)));
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                        = (0xfU & DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U]);
                } else {
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                        = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                         >> 0x12U)));
                    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                        = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                    << 0x1cU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                                 >> 4U)));
                }
            } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x14U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                             >> 8U)));
            } else {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x16U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                             >> 0xcU)));
            }
        } else if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x18U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                << 0x10U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                             >> 0x10U)));
            } else {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x1aU)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                            >> 0x14U)));
            }
        } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x1cU)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                            << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                      >> 0x18U)));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x1eU)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                            << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[1U] 
                                      >> 0x1cU)));
        }
    } else if ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
        if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x20U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U]);
            } else {
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                    = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                     >> 0x22U)));
                DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                    = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                << 0x1cU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                             >> 4U)));
            }
        } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x24U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                            << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                         >> 8U)));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x26U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                            << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                         >> 0xcU)));
        }
    } else if ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
        if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x28U)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                            << 0x10U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                         >> 0x10U)));
        } else {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
                = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                                 >> 0x2aU)));
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
                = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                            << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                        >> 0x14U)));
        }
    } else if ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
            = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                             >> 0x2cU)));
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
            = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                  >> 0x18U)));
    } else {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index 
            = (3U & (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__row_data 
                             >> 0x2eU)));
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index 
            = (0xfU & ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__row_data[2U] 
                                  >> 0x1cU)));
    }
    __Vtableidx13 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_color 
        = VDevelopmentBoard__ConstPool__TABLE_hb040c801_0
        [__Vtableidx13];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__color_index 
        = (0xfU & ((0x10U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                    ? ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                        ? 0U : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                     ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U]
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 0x1cU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 4U)))
                                     : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 0x18U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 8U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 0x14U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 0xcU))))
                                 : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                     ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 0x10U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 0x10U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 0xcU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 0x14U)))
                                     : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 8U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 0x18U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                             << 4U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[0U] 
                                               >> 0x1cU))))))
                    : ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                        ? ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                            ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        >> 4U))) : 
                               ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                                  >> 0xcU))))
                            : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                                 >> 0x14U)))
                                : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[1U] 
                                                  >> 0x1cU)))))
                        : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                            ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        >> 4U))) : 
                               ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                                  >> 0xcU))))
                            : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                                 >> 0x14U)))
                                : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__row_data[2U] 
                                                  >> 0x1cU))))))));
    __Vtableidx16 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__thief_color 
        = VDevelopmentBoard__ConstPool__TABLE_h827ca0c1_0
        [__Vtableidx16];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__color_index 
        = (0xfU & ((0x10U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                    ? ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                        ? 0U : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                     ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U]
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x1cU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 4U)))
                                     : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x18U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 8U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x14U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0xcU))))
                                 : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                     ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0x10U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x10U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 0xcU) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x14U)))
                                     : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                         ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 8U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x18U))
                                         : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                             << 4U) 
                                            | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[0U] 
                                               >> 0x1cU))))))
                    : ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                        ? ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                            ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        >> 4U))) : 
                               ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0xcU))))
                            : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                                 >> 0x14U)))
                                : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[1U] 
                                                  >> 0x1cU)))))
                        : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                            ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U]
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        << 0x1cU) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        >> 4U))) : 
                               ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                 ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0x18U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 8U))
                                 : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0x14U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0xcU))))
                            : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        << 0x10U) | 
                                       (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        >> 0x10U)) : 
                                   ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                     << 0xcU) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                                 >> 0x14U)))
                                : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                    ? ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        << 8U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0x18U))
                                    : ((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                        << 4U) | (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__row_data[2U] 
                                                  >> 0x1cU))))))));
    __Vtableidx18 = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__color_index;
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__crown_color 
        = VDevelopmentBoard__ConstPool__TABLE_h420d1e47_0
        [__Vtableidx18];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
        = (0xffffffffffffULL & ((0U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part))
                                 ? (((QData)((IData)(
                                                     DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[4U])) 
                                     << 0x20U) | (QData)((IData)(
                                                                 DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[3U])))
                                 : ((1U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part))
                                     ? (((QData)((IData)(
                                                         DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[2U])) 
                                         << 0x30U) 
                                        | (((QData)((IData)(
                                                            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[2U])) 
                                            << 0x10U) 
                                           | ((QData)((IData)(
                                                              DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[1U])) 
                                              >> 0x10U)))
                                     : ((2U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__flame_part))
                                         ? (((QData)((IData)(
                                                             DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[1U])) 
                                             << 0x20U) 
                                            | (QData)((IData)(
                                                              DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__row_data[0U])))
                                         : 0ULL))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index 
        = (3U & ((0x10U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                  ? ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                      ? 0U : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                               ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                   ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                       ? (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data)
                                       : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 2U)))
                                   : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                       ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 4U))
                                       : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 6U))))
                               : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                   ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                       ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 8U))
                                       : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 0xaU)))
                                   : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                       ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 0xcU))
                                       : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                                  >> 0xeU))))))
                  : ((8U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                      ? ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                          ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                              ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x10U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x12U)))
                              : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x14U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x16U))))
                          : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                              ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x18U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x1aU)))
                              : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x1cU))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x1eU)))))
                      : ((4U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                          ? ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                              ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x20U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x22U)))
                              : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x24U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x26U))))
                          : ((2U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                              ? ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x28U))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x2aU)))
                              : ((1U & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))
                                  ? (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x2cU))
                                  : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__part_data 
                                             >> 0x2eU))))))));
    if ((((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up) 
          & (2U > (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))) 
         | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_left) 
            & (0U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x626a6cU : 0xccb99aU);
    }
    if (((0U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
         | ((0xcU == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
            | ((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
               == ((0xcU > (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))
                    ? 0xcU : 6U))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x626e6cU : 0x8a4e3aU);
    }
    if (((~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up)) 
         & (2U > (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xdce2e5U : 0xd5956aU);
    }
    if ((((~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_up)) 
          & (2U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))) 
         | ((~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall_left)) 
            & ((0U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
               & (2U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xccd2d5U : 0xbc7552U);
    }
    if ((((~ (((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
               != ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                    ? 0xfU : 0xdU)) & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__right_tile__DOT__row_data) 
                                       >> (0xfU & ((IData)(0xfU) 
                                                   - 
                                                   ((IData)(1U) 
                                                    + 
                                                    (0x3ffU 
                                                     & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))))))) 
          & ((0x16U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
             & (1U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))))) 
         | ((~ (((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                 != ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                      ? 0xfU : 0xdU)) & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__lower_tile__DOT__row_data) 
                                         >> (0xfU & 
                                             ((IData)(0xfU) 
                                              - (0x3ffU 
                                                 & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))))))) 
            & (0x14U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color 
            = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0x525e5aU : 0x623e30U);
    }
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__cell_visible 
        = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0) 
            & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0)) 
           | (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0) 
               & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col)) 
              | (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0) 
                  & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row)) 
                 | (((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__left_tile__DOT__row_data) 
                         >> (0xfU & ((IData)(0xfU) 
                                     - ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col) 
                                        - (IData)(1U)))))) 
                     & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hfaef0b38__0) 
                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0) 
                            & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
                               == (0xfU & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col) 
                                            - (IData)(1U)) 
                                           - (IData)(1U))))) 
                           | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h2a7abfa0__0) 
                              & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row))))) 
                    | (((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__right_tile__DOT__row_data) 
                            >> (0xfU & ((IData)(0xfU) 
                                        - ((IData)(1U) 
                                           + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col)))))) 
                        & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf15ec84f__0) 
                           & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_h63cd554a__0) 
                               & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
                                  == (0xfU & ((IData)(2U) 
                                              + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col))))) 
                              | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc56c1d81__0) 
                                 & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_row))))) 
                       | (((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__up_tile__DOT__row_data) 
                               >> (0xfU & ((IData)(0xfU) 
                                           - (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col))))) 
                           & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hc93fd384__0) 
                              & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0) 
                                  & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                                     == (0xfU & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row) 
                                                  - (IData)(1U)) 
                                                 - (IData)(1U))))) 
                                 | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd940448f__0) 
                                    & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col))))) 
                          | ((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__down_tile__DOT__row_data) 
                                 >> (0xfU & ((IData)(0xfU) 
                                             - (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_col))))) 
                             & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hcc6b9c06__0) 
                                & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0) 
                                    & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                                       == (0xfU & ((IData)(2U) 
                                                   + (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row))))) 
                                   | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hd3f7c219__0) 
                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT__one_col)))))))))));
    __Vtableidx1 = (((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full) 
                       & (1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left))) 
                      | (0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__time_left))) 
                     << 7U) | (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two) 
                                << 6U) | ((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__can_move) 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_col) 
                                                == 
                                                ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)
                                                  ? 0xeU
                                                  : 0xcU)) 
                                               & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__next_row) 
                                                  == 
                                                  ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__level_two)
                                                    ? 0xeU
                                                    : 0xcU)))) 
                                           << 5U) | 
                                          ((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
                                             & ((((0xdU 
                                                   == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col)) 
                                                  & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row) 
                                                     == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row))) 
                                                 | (((0xdU 
                                                      == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col)) 
                                                     & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row) 
                                                        == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next))) 
                                                    | ((0xdU 
                                                        == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col)) 
                                                       & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next) 
                                                           == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row)) 
                                                          & ((0xdU 
                                                              == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col)) 
                                                             & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row) 
                                                                == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__knight_row))))))) 
                                                | (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__fire_on) 
                                                    & ((5U 
                                                        == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_row)) 
                                                       & ((7U 
                                                           <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col)) 
                                                          & (9U 
                                                             >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__player_col))))) 
                                                   | ((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active) 
                                                        & (2U 
                                                           == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase_next))) 
                                                       | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__fire_on)) 
                                                      & ((5U 
                                                          == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row)) 
                                                         & ((7U 
                                                             <= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col)) 
                                                            & (9U 
                                                               >= (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col)))))))) 
                                            << 4U) 
                                           | (((0U 
                                                != (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__press)) 
                                               << 3U) 
                                              | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur))))));
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_next 
        = VDevelopmentBoard__ConstPool__TABLE_h2ae9d3b6_0
        [__Vtableidx1];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__row_bits 
        = (0x1fU & ((4U & ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                            ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                  - (IData)(0x12aU)) 
                                                 >> 1U))
                                    : (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                  - (IData)(0x114U)) 
                                                 >> 1U)))
                                : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                  - (IData)(0xeaU)) 
                                                 >> 1U))
                                    : (0x3ffU & VL_DIV_III(10, 
                                                           (0x3ffU 
                                                            & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                               - (IData)(0x69U))), (IData)(5U)))))
                            : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? (0x3ffU & VL_DIV_III(10, 
                                                           (0x3ffU 
                                                            & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                               - (IData)(0x18U))), (IData)(3U)))
                                    : (0x1ffU & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                  - 
                                                  ((0U 
                                                    == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                    ? 0x159U
                                                    : 0xdcU)) 
                                                 >> 1U)))
                                : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                        ? (0x3ffU & 
                                           VL_DIV_III(10, 
                                                      (0x3ffU 
                                                       & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                          - (IData)(0x57U))), (IData)(0xcU)))
                                        : (0xffU & 
                                           (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                             - (IData)(0x8cU)) 
                                            >> 2U)))
                                    : 0U)))) ? ((2U 
                                                 & ((4U 
                                                     & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                     ? 
                                                    ((2U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      (0x1ffU 
                                                       & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                           - (IData)(0x12aU)) 
                                                          >> 1U))
                                                       : 
                                                      (0x1ffU 
                                                       & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                           - (IData)(0x114U)) 
                                                          >> 1U)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      (0x1ffU 
                                                       & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                           - (IData)(0xeaU)) 
                                                          >> 1U))
                                                       : 
                                                      (0x3ffU 
                                                       & VL_DIV_III(10, 
                                                                    (0x3ffU 
                                                                     & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                        - (IData)(0x69U))), (IData)(5U)))))
                                                     : 
                                                    ((2U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      (0x3ffU 
                                                       & VL_DIV_III(10, 
                                                                    (0x3ffU 
                                                                     & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                        - (IData)(0x18U))), (IData)(3U)))
                                                       : 
                                                      (0x1ffU 
                                                       & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                           - 
                                                           ((0U 
                                                             == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                             ? 0x159U
                                                             : 0xdcU)) 
                                                          >> 1U)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                                        ? 
                                                       (0x3ffU 
                                                        & VL_DIV_III(10, 
                                                                     (0x3ffU 
                                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                         - (IData)(0x57U))), (IData)(0xcU)))
                                                        : 
                                                       (0xffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0x8cU)) 
                                                           >> 2U)))
                                                       : 0U))))
                                                 ? 
                                                ((1U 
                                                  & ((4U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0x12aU)) 
                                                           >> 1U))
                                                        : 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0x114U)) 
                                                           >> 1U)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0xeaU)) 
                                                           >> 1U))
                                                        : 
                                                       (0x3ffU 
                                                        & VL_DIV_III(10, 
                                                                     (0x3ffU 
                                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                         - (IData)(0x69U))), (IData)(5U)))))
                                                      : 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x3ffU 
                                                        & VL_DIV_III(10, 
                                                                     (0x3ffU 
                                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                         - (IData)(0x18U))), (IData)(3U)))
                                                        : 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - 
                                                            ((0U 
                                                              == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                              ? 0x159U
                                                              : 0xdcU)) 
                                                           >> 1U)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                                         ? 
                                                        (0x3ffU 
                                                         & VL_DIV_III(10, 
                                                                      (0x3ffU 
                                                                       & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                          - (IData)(0x57U))), (IData)(0xcU)))
                                                         : 
                                                        (0xffU 
                                                         & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x8cU)) 
                                                            >> 2U)))
                                                        : 0U))))
                                                  ? 0U
                                                  : (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font))
                                                 : 
                                                ((1U 
                                                  & ((4U 
                                                      & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                      ? 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0x12aU)) 
                                                           >> 1U))
                                                        : 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0x114U)) 
                                                           >> 1U)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - (IData)(0xeaU)) 
                                                           >> 1U))
                                                        : 
                                                       (0x3ffU 
                                                        & VL_DIV_III(10, 
                                                                     (0x3ffU 
                                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                         - (IData)(0x69U))), (IData)(5U)))))
                                                      : 
                                                     ((2U 
                                                       & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                       ? 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       (0x3ffU 
                                                        & VL_DIV_III(10, 
                                                                     (0x3ffU 
                                                                      & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                         - (IData)(0x18U))), (IData)(3U)))
                                                        : 
                                                       (0x1ffU 
                                                        & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                            - 
                                                            ((0U 
                                                              == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                              ? 0x159U
                                                              : 0xdcU)) 
                                                           >> 1U)))
                                                       : 
                                                      ((1U 
                                                        & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                                        ? 
                                                       ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                                         ? 
                                                        (0x3ffU 
                                                         & VL_DIV_III(10, 
                                                                      (0x3ffU 
                                                                       & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                          - (IData)(0x57U))), (IData)(0xcU)))
                                                         : 
                                                        (0xffU 
                                                         & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x8cU)) 
                                                            >> 2U)))
                                                        : 0U))))
                                                  ? (IData)(
                                                            (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                                             >> 5U))
                                                  : (IData)(
                                                            (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                                             >> 0xaU))))
                     : ((2U & ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                        ? (0x1ffU & 
                                           (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                             - (IData)(0x12aU)) 
                                            >> 1U))
                                        : (0x1ffU & 
                                           (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                             - (IData)(0x114U)) 
                                            >> 1U)))
                                    : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                        ? (0x1ffU & 
                                           (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                             - (IData)(0xeaU)) 
                                            >> 1U))
                                        : (0x3ffU & 
                                           VL_DIV_III(10, 
                                                      (0x3ffU 
                                                       & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                          - (IData)(0x69U))), (IData)(5U)))))
                                : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                    ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                        ? (0x3ffU & 
                                           VL_DIV_III(10, 
                                                      (0x3ffU 
                                                       & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                          - (IData)(0x18U))), (IData)(3U)))
                                        : (0x1ffU & 
                                           (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                             - ((0U 
                                                 == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                 ? 0x159U
                                                 : 0xdcU)) 
                                            >> 1U)))
                                    : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                        ? ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                            ? (0x3ffU 
                                               & VL_DIV_III(10, 
                                                            (0x3ffU 
                                                             & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                - (IData)(0x57U))), (IData)(0xcU)))
                                            : (0xffU 
                                               & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                   - (IData)(0x8cU)) 
                                                  >> 2U)))
                                        : 0U)))) ? 
                        ((1U & ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                 ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0x12aU)) 
                                               >> 1U))
                                         : (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0x114U)) 
                                               >> 1U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0xeaU)) 
                                               >> 1U))
                                         : (0x3ffU 
                                            & VL_DIV_III(10, 
                                                         (0x3ffU 
                                                          & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x69U))), (IData)(5U)))))
                                 : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x3ffU 
                                            & VL_DIV_III(10, 
                                                         (0x3ffU 
                                                          & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x18U))), (IData)(3U)))
                                         : (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (
                                                   (0U 
                                                    == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                    ? 0x159U
                                                    : 0xdcU)) 
                                               >> 1U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                             ? (0x3ffU 
                                                & VL_DIV_III(10, 
                                                             (0x3ffU 
                                                              & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                 - (IData)(0x57U))), (IData)(0xcU)))
                                             : (0xffU 
                                                & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                    - (IData)(0x8cU)) 
                                                   >> 2U)))
                                         : 0U)))) ? (IData)(
                                                            (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                                             >> 0xfU))
                          : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                     >> 0x14U))) : 
                        ((1U & ((4U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                 ? ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0x12aU)) 
                                               >> 1U))
                                         : (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0x114U)) 
                                               >> 1U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (IData)(0xeaU)) 
                                               >> 1U))
                                         : (0x3ffU 
                                            & VL_DIV_III(10, 
                                                         (0x3ffU 
                                                          & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x69U))), (IData)(5U)))))
                                 : ((2U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                     ? ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? (0x3ffU 
                                            & VL_DIV_III(10, 
                                                         (0x3ffU 
                                                          & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                             - (IData)(0x18U))), (IData)(3U)))
                                         : (0x1ffU 
                                            & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                - (
                                                   (0U 
                                                    == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                                    ? 0x159U
                                                    : 0xdcU)) 
                                               >> 1U)))
                                     : ((1U & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                                         ? ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__start_title_area)
                                             ? (0x3ffU 
                                                & VL_DIV_III(10, 
                                                             (0x3ffU 
                                                              & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                                 - (IData)(0x57U))), (IData)(0xcU)))
                                             : (0xffU 
                                                & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y) 
                                                    - (IData)(0x8cU)) 
                                                   >> 2U)))
                                         : 0U)))) ? (IData)(
                                                            (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                                             >> 0x19U))
                          : (IData)((DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__font 
                                     >> 0x1eU))))));
    __Vtableidx21 = (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__row_bits) 
                      << 3U) | (7U & VL_MODDIV_III(8, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__rel_x), (IData)(6U))));
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__dot 
        = VDevelopmentBoard__ConstPool__TABLE_h776d80cc_0
        [__Vtableidx21];
    DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
        = ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall)
            ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__brick_color
            : DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__tiles_inst__DOT__road_color);
    if (((((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
           == ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                ? 0xeU : 0xcU)) & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                                   == ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                                        ? 0xeU : 0xcU))) 
         & (~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall)))) {
        if (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) 
             & (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__crown_inst__DOT__color_index)))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
                = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__crown_color;
        } else if (((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)) 
                    & ((2U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
                       & ((0x15U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
                          & (((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                              >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top)) 
                             & (0x15U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))))))) {
            DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
                = (((0x15U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
                    | ((0x15U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
                       | (((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
                           == ((0x11U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
                                ? 0x11U : ((0xcU <= 
                                            (0x1fU 
                                             & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
                                            ? 0xcU : 
                                           ((7U <= 
                                             (0x1fU 
                                              & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))))
                                             ? 7U : 2U)))) 
                          & ((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                             < (0x1fU & ((IData)(5U) 
                                         + (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top)))))))
                    ? 0x523e30U : ((((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                                     == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top)) 
                                    | ((0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                                       == (0x1fU & 
                                           ((IData)(1U) 
                                            + (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__stair_top)))))
                                    ? 0xffcd7aU : 0xc48e4aU));
        }
    }
    if ((((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__left_to_right) 
          | (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_inst__DOT__right_to_left)) 
         & (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index)))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
            = ((1U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index))
                ? 0xa0e44U : ((2U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__portal_inst__DOT__color_index))
                               ? 0x226effU : 0U));
    }
    if ((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) 
          & ((0xaU == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
             & (5U == (0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))))) 
         & ((0x10U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
            & ((5U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
               & (0x13U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))))))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
            = (((6U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))) 
                & ((8U <= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
                   & (0x10U >= (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))))))
                ? 0x222522U : (((5U == (0x1fU & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U)))) 
                                | (0x10U == (0x1fU 
                                             & VL_MODDIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U)))))
                                ? 0xd4dadcU : 0x545554U));
    }
    if ((((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__is_flame) 
          & (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index))) 
         & (~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall)))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
            = ((1U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index))
                ? 0xff3a20U : ((2U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index))
                                ? 0xff8d20U : ((3U 
                                                == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fire_picture__DOT__color_index))
                                                ? 0xffff40U
                                                : 0U)));
    }
    if (((((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two) 
           & (((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_x), (IData)(0x18U))) 
               == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_col)) 
              & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
                 == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_knight_row)))) 
          & (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_picture__DOT__color_index))) 
         & (~ (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__wall)))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
            = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__knight_color;
    }
    if ((((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__fog_inst__DOT____VdfgTmp_hf17cb915__0) 
          & ((0xfU & VL_DIV_III(10, (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_y), (IData)(0x18U))) 
             == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_row))) 
         & (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__icons_inst__DOT__thief_inst__DOT__color_index)))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color 
            = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__thief_color;
    }
    if (((~ ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__cell_visible) 
             | (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_reveal_map))) 
         & (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color = 0x686868U;
    }
    vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
        = ((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
            ? 0x686868U : 0x1a1e2aU);
    if ((0U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color = 0xffeeccU;
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
            = ((((0xf6U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y)) 
                 & (0x10aU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_y))) 
                & (((0x10aU <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                    & (0x11eU > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x))) 
                   | ((0x162U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                      & (0x176U > (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)))))
                ? 0xf5d530U : (((0x13fU == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)) 
                                | (0x140U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__pix_x)))
                                ? 0x6a3a30U : ((1U 
                                                & ((~ (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req)) 
                                                   | (0xfU 
                                                      & (((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h) 
                                                          - (IData)(0x8fU)) 
                                                         >> 6U))))
                                                ? 0x9a5e48U
                                                : 0xa45e48U)));
    } else if ((1U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color 
            = ((4U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__timer_color
                : ((5U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                    ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                        ? 0x9aa5a5U : 0x726d52U) : 
                   ((7U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))
                     ? ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                         ? 0xccd2d5U : 0x8a552aU) : 
                    ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                      ? 0xd5d5d5U : 0x4a4a32U))));
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
            = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__panel_color;
        if (DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__in_map) {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
                = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__map_color;
        }
        if (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon_area) 
             & ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                 ? (0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__crown_inst__DOT__color_index))
                 : ((2U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x)) 
                    & ((0x15U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x)) 
                       & (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y) 
                           >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top)) 
                          & (0x15U >= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y)))))))) {
            vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
                = ((IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_level_two)
                    ? DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_crown_color
                    : (((0x15U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x)) 
                        | ((0x15U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y)) 
                           | (((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x) 
                               == ((0x11U <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                    ? 0x11U : ((0xcU 
                                                <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                                ? 0xcU
                                                : (
                                                   (7U 
                                                    <= (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_x))
                                                    ? 7U
                                                    : 2U)))) 
                              & ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y) 
                                 < (0x1fU & ((IData)(5U) 
                                             + (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top)))))))
                        ? 0x523e30U : ((((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y) 
                                         == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top)) 
                                        | ((IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_y) 
                                           == (0x1fU 
                                               & ((IData)(1U) 
                                                  + (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__goal_icon__DOT__stair_top)))))
                                        ? 0xffcd7aU
                                        : 0xc48e4aU)));
        }
    } else if ((1U == (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel))) {
        DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color 
            = ((2U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                ? 0xff00U : ((3U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                              ? 0xff0000U : ((4U == (IData)(vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__display_state))
                                              ? 0xffffffU
                                              : 0xffff00U)));
    }
    if (((0U != (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__line_sel)) 
         & (IData)(DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__text_inst__DOT__dot))) {
        vlSelf->DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888 
            = DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__font_color;
    }
}

void VDevelopmentBoard___024root___eval_nba(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VDevelopmentBoard___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VDevelopmentBoard___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void VDevelopmentBoard___024root___eval_triggers__act(VDevelopmentBoard___024root* vlSelf);

bool VDevelopmentBoard___024root___eval_phase__act(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    VDevelopmentBoard___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        VDevelopmentBoard___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool VDevelopmentBoard___024root___eval_phase__nba(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        VDevelopmentBoard___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__nba(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void VDevelopmentBoard___024root___dump_triggers__act(VDevelopmentBoard___024root* vlSelf);
#endif  // VL_DEBUG

void VDevelopmentBoard___024root___eval(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            VDevelopmentBoard___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("DevelopmentBoard.v", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                VDevelopmentBoard___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("DevelopmentBoard.v", 3, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (VDevelopmentBoard___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (VDevelopmentBoard___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void VDevelopmentBoard___024root___eval_debug_assertions(VDevelopmentBoard___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    VDevelopmentBoard__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    VDevelopmentBoard___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->reset & 0xfeU))) {
        Verilated::overWidthError("reset");}
    if (VL_UNLIKELY((vlSelf->B2 & 0xfeU))) {
        Verilated::overWidthError("B2");}
    if (VL_UNLIKELY((vlSelf->B3 & 0xfeU))) {
        Verilated::overWidthError("B3");}
    if (VL_UNLIKELY((vlSelf->B4 & 0xfeU))) {
        Verilated::overWidthError("B4");}
    if (VL_UNLIKELY((vlSelf->B5 & 0xfeU))) {
        Verilated::overWidthError("B5");}
}
#endif  // VL_DEBUG
