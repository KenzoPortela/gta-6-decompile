#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a1b4e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b4e0_0) == 48, "");
struct s_141a1b4e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[13];
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b4e0_1) == 31, "");
struct s_141a1b4e0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[789];
    uint8_t f0x351_8;
    uint8_t _pad_0x352[34];
    uint32_t f0x374_32;
    uint64_t f0x378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b4e0_32) == 896, "");
struct s_141a1b4e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b4e0_33) == 282, "");
struct s_141a1b550_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b550_2) == 19, "");

struct s_141a1b4e0_0;
struct s_141a1b4e0_1;
struct s_141a1b550_2;

int8_t sub_141a1b4e0(struct s_141a1b4e0_0 *a1, struct s_141a1b4e0_1 *a2);
int32_t sub_141a1b550(uint32_t a1, void *a2, struct s_141a1b550_2 *a3);

#ifdef __cplusplus
}
#endif
