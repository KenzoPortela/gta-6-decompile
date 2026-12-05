#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c99740_32 s_140001550_32
#define s_141c99740_33 s_140b5adc0_32
#define s_141c99740_34 s_14036b6e0_35
#define s_141c99740_35 s_140054df0_33
#define s_141c99740_36 s_140007210_32
#define s_141c99740_37 s_140014250_35
#define s_141c99740_38 s_14041e7b0_33
#define s_141c99740_39 s_1400095e0_32
#define s_141c99740_40 s_140061300_0
#define s_141c99740_41 s_141c99740_16

struct s_141c99740_16 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3920];
    uint32_t f0xf58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c99740_16) == 3932, "");

struct s_141c99740_16;

extern uint32_t g_146ade8f4;
extern uint32_t g_146ade8f8;
extern uint64_t g_148560548;
extern uint32_t g_148560550;
extern uint64_t g_148562448;
extern uint8_t g_148562450;
extern uint64_t g_148562458;
extern uint16_t g_148562460;
extern uint16_t g_148562462;
extern uint16_t g_148562464;
extern uint64_t g_148562470;
extern uint64_t g_148562478;
extern uint64_t g_148562480;

struct s_141c99740_16 *sub_141c99740(void);

#ifdef __cplusplus
}
#endif
