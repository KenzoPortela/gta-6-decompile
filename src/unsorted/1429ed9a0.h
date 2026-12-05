#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429ed9a0_2 s_1400548c0_2
#define s_1429ed9a0_3 s_1400548c0_2

struct s_1429ed9a0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ed9a0_0) == 145, "");

struct s_1429ed9a0_0;
struct s_1400548c0_2;
struct s_1400548c0_2;

struct s_1429ed9a0_0 *sub_1429ed9a0(struct s_1429ed9a0_0 *a1, uint32_t a2, struct s_1429ed9a0_2 *a3, struct s_1429ed9a0_3 *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
