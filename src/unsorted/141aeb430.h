#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aeb430_2 s_1400044d0_16

struct s_141aeb430_3 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeb430_3) == 20, "");

struct s_1400044d0_16;
struct s_141aeb430_3;

extern uint32_t g_148765b10;
extern uint32_t g_148765b14;

uint64_t sub_141aeb430(void *a1, void *a2, struct s_141aeb430_2 *a3, struct s_141aeb430_3 *a4);
float sub_141aeb600(void *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
