#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b35420_32 s_14016e410_0
#define s_145b35530_33 s_14001b020_1
#define s_145b35530_34 s_140006c10_32
#define s_1412b2e90_0 s_1401f45a0_32

struct s_145b35530_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b35530_32) == 24, "");

struct s_1401f45a0_32;
struct s_14179e3c0_0;

void *sub_145b35420(struct s_1412b2e90_0 *a1, uint32_t a2, struct s_14179e3c0_0 *a3);
uint64_t sub_145b35530(struct s_1412b2e90_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
