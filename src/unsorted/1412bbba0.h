#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412bbba0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbba0_0) == 48, "");
struct s_1412bbba0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbba0_32) == 64, "");
struct s_1412bbba0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbba0_33) == 189, "");

struct s_1412bbba0_0;

void sub_1412bbba0(struct s_1412bbba0_0 *a1);

#ifdef __cplusplus
}
#endif
