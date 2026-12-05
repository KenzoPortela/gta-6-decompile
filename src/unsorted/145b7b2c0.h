#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b7b300_32 s_1432ca500_0
#define s_145b7b300_0 s_1409dbb30_1
#define s_145b7b300_34 s_14001b020_1
#define s_145b7b300_35 s_14001b020_1

struct s_145b7b2c0_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7b2c0_32) == 60, "");
struct s_145b7b300_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7b300_33) == 48, "");

struct class_1466c7160;
struct s_1409dbb30_1;

void sub_145b7b300(struct s_145b7b300_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
