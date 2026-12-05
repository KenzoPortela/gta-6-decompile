#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14546e2b0_32 s_140005030_32
#define s_14546e2b0_34 s_140847270_0

struct s_14546e2b0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[164];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14546e2b0_33) == 180, "");

extern uint8_t g_149feffb3;
extern uint32_t g_149feffe0;
extern uint32_t g_149ff82ec;
extern uint32_t g_14ab49e84;
extern uint32_t g_14ab49e88;
extern uint32_t g_14ab49edc;
extern v128_t g_14ab49ee0;
extern v128_t g_14ab49eec;
extern uint32_t g_14ab49ef0;
extern uint64_t g_14ab49ef4;
extern uint32_t g_14ab49efc;

float sub_14546e2b0(void);

#ifdef __cplusplus
}
#endif
