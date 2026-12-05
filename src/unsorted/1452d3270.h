#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d3270_32 s_1404db0b0_0
#define s_1452d3270_33 s_1400cb5a0_35

struct s_1452d3270_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[4];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d3270_0) == 184, "");

struct s_1452d3270_0;

extern uint32_t g_14ab4a05c;
extern uint32_t g_14ab4a060;
extern uint32_t g_14ab4a06c;

int32_t sub_1452d3270(struct s_1452d3270_0 *a1);

#ifdef __cplusplus
}
#endif
