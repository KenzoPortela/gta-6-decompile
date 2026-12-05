#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ecc4f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc4f0_32) == 48, "");
struct s_144ecc510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecc510_0) == 32, "");
#define s_144ecc510_32 class_1461ecdb0

struct s_144ecc510_0;

void sub_144ecc4f0(uint16_t a1, uint32_t a2);
uint64_t sub_144ecc510(struct s_144ecc510_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
