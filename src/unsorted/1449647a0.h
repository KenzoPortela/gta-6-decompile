#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449647a0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449647a0_0) == 152, "");
struct s_1449647b0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449647b0_16) == 24, "");
struct s_1449647b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449647b0_32) == 12, "");

struct s_1449647a0_0;
struct s_1449647b0_16;

void sub_1449647a0(struct s_1449647a0_0 *a1, float a2);
struct s_1449647b0_16 *sub_1449647b0(void *a1);

#ifdef __cplusplus
}
#endif
