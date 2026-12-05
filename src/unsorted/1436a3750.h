#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a3750_32 s_1400016d0_33
#define s_1436a3750_33 s_1400065c0_32
#define s_1436a3750_35 s_1400b3140_34
#define s_1436a3750_36 s_140003c30_33

struct s_1436a3750_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a3750_1) == 80, "");
struct s_1436a3750_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a3750_34) == 4272, "");

struct s_1436a3750_1;

int32_t class_1464d3470__vf50(uint64_t a1, struct s_1436a3750_1 *a2);

#ifdef __cplusplus
}
#endif
