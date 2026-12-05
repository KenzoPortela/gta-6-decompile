#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450b8130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8130_0) == 168, "");
struct s_1450b8130_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8130_32) == 17, "");
struct s_1450b8130_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8130_33) == 16, "");
struct s_1450b8130_34 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8130_34) == 56, "");
struct s_1450b8130_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b8130_35) == 24, "");

struct s_1450b8130_0;

uint64_t sub_1450b8130(struct s_1450b8130_0 *a1);

#ifdef __cplusplus
}
#endif
