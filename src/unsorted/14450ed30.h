#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450ed30_34 s_14001b020_1

struct s_14450ed30_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450ed30_32) == 42, "");
struct s_14450ed30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450ed30_33) == 26, "");

int8_t sub_14450ed30(uint32_t a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
