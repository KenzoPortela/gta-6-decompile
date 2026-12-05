#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421264b0_32 s_140ee5740_0

struct s_1421264b0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421264b0_0) == 85, "");

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_1421264b0_0;

void sub_1421264b0(struct s_1421264b0_0 *a1, struct s_1400746e0_0 *a2);

#ifdef __cplusplus
}
#endif
