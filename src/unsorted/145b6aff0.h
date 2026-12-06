#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b6b010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6b010_0) == 136, "");
#define s_145b6b010_32 class_1463ca1c0

struct s_145b6b010_0;

void sub_145b6aff0(struct s_145b6b010_0 *a1, void *a2, uint64_t a3);
void sub_145b6b010(struct s_145b6b010_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
