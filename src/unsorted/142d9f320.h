#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d9f320_32 s_140955050_34
#define s_142d9f320_33 s_140955050_34

struct s_142d9f320_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d9f320_0) == 128, "");

struct s_142d9f320_0;

void sub_142d9f320(struct s_142d9f320_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
