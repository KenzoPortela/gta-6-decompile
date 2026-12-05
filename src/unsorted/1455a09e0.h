#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a09e0_32 {
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint8_t _pad_0xf0[44];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a09e0_32) == 288, "");
struct s_1455a09e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a09e0_33) == 312, "");
struct s_1455a09e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[288];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a09e0_34) == 312, "");

extern uint8_t g_149e52280;
extern uint8_t g_14aabc4f4[];
extern uint8_t g_14aabed30[];

int32_t sub_1455a09e0(void);

#ifdef __cplusplus
}
#endif
