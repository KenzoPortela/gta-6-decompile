#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428f92e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428f92e0_0) == 53, "");

struct s_1428f92e0_0;

extern uint32_t g_14ab498ac;
extern uint32_t g_14ab498b0;
extern uint32_t g_14ab498b4;
extern uint32_t g_14ab498b8;
extern uint32_t g_14ab498bc;
extern uint32_t g_14ab498c4;
extern uint32_t g_14ab49920;
extern uint32_t g_14ab49924;
extern uint32_t g_14ab49928;
extern uint32_t g_14ab4992c;
extern uint32_t g_14ab49930;
extern uint32_t g_14ab49934;
extern uint32_t g_14ab49938;
extern uint32_t g_14ab499f8;

float sub_1428f92e0(struct s_1428f92e0_0 *a1);

#ifdef __cplusplus
}
#endif
