#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141944c30_0 s_1407f4f10_0

struct s_141944bb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141944bb0_32) == 12, "");
struct s_141944bb0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141944bb0_33) == 24, "");

struct s_1407f4f10_0;

void sub_141944bb0(void *a1);
float sub_141944c30(struct s_141944c30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
