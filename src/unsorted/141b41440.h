#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b41440_33 s_14007cb10_32
#define s_141b41440_34 s_140050480_35

struct s_141b41440_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41440_32) == 24, "");
struct s_141b41530_0 {
    uint8_t _pad_0x0[1376];
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint8_t _pad_0x570[72];
    uint64_t f0x5b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b41530_0) == 1472, "");

struct class_146627c40;
struct s_141b41530_0;
struct s_1420f5ca0_1;

void sub_141b41530(struct s_141b41530_0 *a1, struct s_1420f5ca0_1 *a2, struct class_146627c40 *a3);

#ifdef __cplusplus
}
#endif
