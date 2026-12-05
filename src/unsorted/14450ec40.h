#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450ec40_34 s_14001b020_1

struct s_14450ec40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450ec40_32) == 18, "");
struct s_14450ec40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450ec40_33) == 26, "");

int8_t sub_14450ec40(uint32_t a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
