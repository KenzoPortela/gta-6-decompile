#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145923b30_0 s_1400016d0_33
#define s_145923b30_1 s_1400044d0_32
#define s_145923b30_32 s_14000b0e0_35
#define s_145923b30_33 s_14000b0e0_35
#define s_145923b30_34 s_1402f8260_0
#define s_145923b30_35 s_1400065c0_32
#define s_145923b30_36 s_1402f8260_0
#define s_145923b30_38 s_14000e2a0_37
#define s_145923b30_39 s_1402af490_32

struct s_145923b30_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145923b30_37) == 26, "");

struct s_1400016d0_33;
struct s_1400044d0_32;

extern uint32_t g_149e44068;

int32_t sub_145923b30(struct s_145923b30_0 *a1, struct s_145923b30_1 *a2);

#ifdef __cplusplus
}
#endif
