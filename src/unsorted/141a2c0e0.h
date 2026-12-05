#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2c0e0_32 s_14020a340_34
#define s_141a2c0e0_33 s_14020a340_34

struct s_141a2c0e0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2c0e0_0) == 32, "");
struct s_141a2c0e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2c0e0_1) == 28, "");

struct s_141a2c0e0_0;
struct s_141a2c0e0_1;

uint64_t sub_141a2c0e0(struct s_141a2c0e0_0 *a1, struct s_141a2c0e0_1 *a2);

#ifdef __cplusplus
}
#endif
