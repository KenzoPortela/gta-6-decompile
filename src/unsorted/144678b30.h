#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144678b30_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1532];
    uint32_t f0x6d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144678b30_32) == 1748, "");
#define s_144678b30_0 class_14665a4f0

struct class_14665a4f0;

extern uint32_t g_14a950b90;

int8_t sub_144678b30(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
