#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14266a030_32 s_140006c10_32
#define s_14266a030_34 s_14032ac20_0

struct s_14266a030_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[101];
    uint16_t f0x96_16;
    uint8_t _pad_0x98[28];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14266a030_33) == 184, "");

extern uint8_t g_149f16040[];
extern uint32_t g_149f16044;
extern uint64_t g_149f160e8;

void sub_14266a030(int32_t a1);

#ifdef __cplusplus
}
#endif
