#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444eee40_16 s_1410bfcd0_34
#define s_1444eee40_32 s_140001440_32

struct s_1444eee40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eee40_0) == 16, "");

struct s_1444eee40_0;
struct s_1410bfcd0_34;

struct s_1444eee40_16 *sub_1444eee40(struct s_1444eee40_0 *a1);

#ifdef __cplusplus
}
#endif
