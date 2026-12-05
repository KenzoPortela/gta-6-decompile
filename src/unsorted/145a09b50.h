#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a09b50_0 s_14000c2f0_34

struct s_145a09b80_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a09b80_0) == 56, "");

struct s_14000c2f0_34;
struct s_145a09b80_0;

struct s_145a09b50_0 *sub_145a09b50(struct s_145a09b50_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5);
struct s_145a09b80_0 *sub_145a09b80(struct s_145a09b80_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
