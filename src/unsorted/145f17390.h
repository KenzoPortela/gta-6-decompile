#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f17390_16 s_1400095e0_32

struct s_145f17390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17390_0) == 24, "");
struct s_145f17390_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f17390_32) == 48, "");

struct s_145f17390_0;
struct s_1400095e0_32;

struct s_145f17390_16 *sub_145f17390(struct s_145f17390_0 *a1);

#ifdef __cplusplus
}
#endif
