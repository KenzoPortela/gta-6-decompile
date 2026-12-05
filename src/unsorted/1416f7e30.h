#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416f7e30_0 s_1402112f0_0
#define s_1416f7e30_36 s_140302de0_32
#define s_1416f7e30_32 s_140001440_34
#define s_1416f7e30_33 s_140001440_32

struct s_1416f7e30_34 {
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
    uint8_t _pad_0x300[2740];
    uint8_t f0xdb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7e30_34) == 3509, "");
struct s_1416f7e30_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[136];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f7e30_35) == 176, "");

struct s_1402112f0_0;

uint64_t sub_1416f7e30(struct s_1416f7e30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
