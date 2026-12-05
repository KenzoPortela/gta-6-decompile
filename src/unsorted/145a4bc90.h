#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a4bd40_0 s_143c43630_0
#define s_143c43630_0 s_140003fc0_0

struct s_145a4bc90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[656];
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[24];
    uint64_t f0x2d0_64;
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[1];
    uint8_t f0x2e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4bc90_0) == 742, "");

struct s_145a4bc90_0;
struct s_140003fc0_0;

void sub_145a4bc90(struct s_145a4bc90_0 *a1);
void sub_145a4bd40(struct s_145a4bd40_0 *a1);

#ifdef __cplusplus
}
#endif
