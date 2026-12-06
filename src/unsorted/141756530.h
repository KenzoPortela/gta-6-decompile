#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141756530_0 s_140001440_32

struct s_141756530_16 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756530_16) == 1208, "");
struct s_141756530_32 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756530_32) == 608, "");

struct s_140001440_32;
struct s_141756530_16;

struct s_141756530_16 *sub_141756530(struct s_141756530_0 *a1);

#ifdef __cplusplus
}
#endif
