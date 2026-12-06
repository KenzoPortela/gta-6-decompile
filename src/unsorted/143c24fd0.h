#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c24fd0_32 s_140001440_32
#define s_1440cbf70_0 s_140007210_32

struct s_143c24fd0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c24fd0_0) == 16, "");

struct s_143c24fd0_0;
struct s_140007210_32;

struct s_1440cbf70_0 *sub_143c24fd0(struct s_143c24fd0_0 *a1);

#ifdef __cplusplus
}
#endif
