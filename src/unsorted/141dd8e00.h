#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dd8e00_36 s_1407a4ca0_3
#define s_141dd8e00_32 s_14007bb30_1
#define s_141dd8e00_34 s_1406c4de0_33
#define s_141dd8e00_35 s_1407e85d0_32

struct s_141dd8e00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd8e00_33) == 72, "");

extern uint16_t g_14764b588;
extern uint32_t g_14764b5b4;
extern uint32_t g_14764b5b8;

void sub_141dd8e00(int32_t a1);

#ifdef __cplusplus
}
#endif
