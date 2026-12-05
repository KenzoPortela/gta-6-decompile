#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a65b70_0 {
    uint8_t _pad_0x0[68];
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[51];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[35];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
    uint8_t _pad_0xb5[3];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a65b70_0) == 200, "");

struct s_145a65b70_0;

extern const v256_t g_1461847c0;
extern const v256_t g_146184800;
extern const v256_t g_146184840;

struct s_145a65b70_0 *sub_145a65b70(struct s_145a65b70_0 *a1);

#ifdef __cplusplus
}
#endif
