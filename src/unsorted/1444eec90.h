#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444eec90_16 s_1409a12c0_33
#define s_1444eec90_32 s_140001440_32

struct s_1444eec90_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eec90_0) == 16, "");

struct s_1444eec90_0;
struct s_1409a12c0_33;

struct s_1444eec90_16 *sub_1444eec90(struct s_1444eec90_0 *a1);

#ifdef __cplusplus
}
#endif
