#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420fff70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[103];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fff70_0) == 233, "");
struct s_1420fff70_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fff70_32) == 65, "");

struct s_1420fff70_0;

void sub_1420fff70(struct s_1420fff70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
