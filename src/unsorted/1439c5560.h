#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c5560_0 s_140001440_32
#define s_1439c5560_32 s_1439c5490_32

struct s_1439c55a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1633];
    uint8_t f0x671_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c55a0_0) == 1650, "");

struct s_140001440_32;
struct s_1439c55a0_0;

void sub_1439c5560(struct s_1439c5560_0 *a1);
uint64_t sub_1439c55a0(struct s_1439c55a0_0 *a1);

#ifdef __cplusplus
}
#endif
