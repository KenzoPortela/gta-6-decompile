#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459890d0_16 s_1403de100_0

struct s_1459890d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2328];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[24];
    uint64_t f0x950_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459890d0_0) == 2392, "");

struct s_1459890d0_0;
struct s_1403de100_0;

uint64_t sub_1459890c0(struct s_1459890d0_0 *a1);
struct s_1459890d0_16 *sub_1459890d0(struct s_1459890d0_0 *a1);

#ifdef __cplusplus
}
#endif
