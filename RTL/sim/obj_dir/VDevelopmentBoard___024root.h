// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See VDevelopmentBoard.h for the primary calling header

#ifndef VERILATED_VDEVELOPMENTBOARD___024ROOT_H_
#define VERILATED_VDEVELOPMENTBOARD___024ROOT_H_  // guard

#include "verilated.h"


class VDevelopmentBoard__Syms;

class alignas(VL_CACHE_LINE_BYTES) VDevelopmentBoard___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(reset,0,0);
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__vga_clk;
        VL_IN8(B2,0,0);
        VL_IN8(B3,0,0);
        VL_IN8(B4,0,0);
        VL_IN8(B5,0,0);
        VL_OUT8(h_sync,0,0);
        VL_OUT8(v_sync,0,0);
        VL_OUT8(led1,0,0);
        VL_OUT8(led2,0,0);
        VL_OUT8(led3,0,0);
        VL_OUT8(led4,0,0);
        VL_OUT8(led5,0,0);
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__press;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__level_two;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__reveal_map;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__knight_row;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__fire_on;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__player_col;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__player_row;
        CData/*5:0*/ DevelopmentBoard__DOT__maze_inst__DOT__time_left;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__pix_data_req;
        CData/*2:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_state;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_level_two;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_reveal_map;
        CData/*5:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_time_left;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_col;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_row;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_knight_col;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_knight_row;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__display_fire_on;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__frame_done;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_now;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__key_last;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_now;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__key_last;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_now;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__key_last;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_now;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__key_last;
        CData/*2:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_next;
        CData/*2:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__st_cur;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_col;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__move_row;
        CData/*2:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__reveal_seconds;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__can_move;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_full;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_full;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fog_active;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__hazard_active;
        CData/*3:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_row_next;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__going_down;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_up;
        CData/*0:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__knight_inst__DOT__turn_down;
        CData/*1:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase;
        CData/*1:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__fire_inst__DOT__phase_next;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__reset__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__DevelopmentBoard__DOT__maze_inst__DOT__vga_clk__0;
        CData/*0:0*/ __VactContinue;
        VL_OUT16(rgb,15,0);
        SData/*15:0*/ DevelopmentBoard__DOT__maze_inst__DOT__pix_data;
    };
    struct {
        SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__sec_cnt;
        SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_h;
        SData/*9:0*/ DevelopmentBoard__DOT__maze_inst__DOT__vga_inst__DOT__cnt_v;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_down;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_up_inst__DOT__cnt_up;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_down;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_down_inst__DOT__cnt_up;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_down;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_left_inst__DOT__cnt_up;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_down;
        IData/*19:0*/ DevelopmentBoard__DOT__maze_inst__DOT__key_right_inst__DOT__cnt_up;
        IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__game_inst__DOT__ms_cnt;
        IData/*23:0*/ DevelopmentBoard__DOT__maze_inst__DOT__draw_inst__DOT__rgb888;
        IData/*31:0*/ __VactIterCount;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    VDevelopmentBoard__Syms* const vlSymsp;

    // CONSTRUCTORS
    VDevelopmentBoard___024root(VDevelopmentBoard__Syms* symsp, const char* v__name);
    ~VDevelopmentBoard___024root();
    VL_UNCOPYABLE(VDevelopmentBoard___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
