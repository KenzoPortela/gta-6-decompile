#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142391750_32 s_14001a900_38
#define s_142391750_33 s_140003fc0_36

struct s_142391750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142391750_0) == 56, "");

struct s_142391750_0;

struct s_142391750_0 *sub_142391750(struct s_142391750_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
