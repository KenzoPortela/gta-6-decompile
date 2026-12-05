#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145448050_1 s_1400095e0_32
#define s_145448050_32 s_140004ce0_1

struct s_145448050_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145448050_33) == 24, "");
struct s_145448050_34 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145448050_34) == 208, "");

struct s_1400095e0_32;

void sub_145448050(void *a1, struct s_145448050_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
