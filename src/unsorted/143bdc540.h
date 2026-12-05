#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bdc540_32 s_14000b5b0_33
#define s_143bdc540_33 s_140001440_34
#define s_143bdc540_34 s_14000e570_34
#define s_143bdc540_35 s_140001440_34
#define s_143bdc540_38 s_1400019e0_34
#define s_143bdc540_39 s_140040120_33

struct s_143bdc540_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[228];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdc540_36) == 237, "");
struct s_143bdc540_37 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[38];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bdc540_37) == 49, "");

extern uint8_t g_14929c12d;
extern uint16_t g_14929c17c;
extern uint16_t g_14929c17e;
extern uint16_t g_14929c1a4;
extern uint16_t g_14929c1a6;
extern uint16_t g_14929c1f4;
extern uint16_t g_14929c1f6;
extern uint16_t g_14929c21c;
extern uint16_t g_14929c21e;
extern uint16_t g_14929c244;
extern uint16_t g_14929c246;
extern uint16_t g_14929c26c;
extern uint16_t g_14929c26e;
extern uint32_t g_14929c404;
extern uint32_t g_14929c408;
extern uint32_t g_14929c40c;
extern uint8_t g_14929c410[];
extern uint32_t g_14929c414;
extern uint32_t g_14929c418;
extern uint32_t g_14929c41c;
extern uint32_t g_14929c424;
extern uint32_t g_14929c428;
extern uint32_t g_14929c42c;
extern uint8_t g_14929c430[];
extern uint32_t g_14929c434;
extern uint32_t g_14929c438;
extern uint32_t g_14929c43c;
extern uint64_t g_14929c468;
extern v128_t g_14929c480;

void sub_143bdc540(void);

#ifdef __cplusplus
}
#endif
