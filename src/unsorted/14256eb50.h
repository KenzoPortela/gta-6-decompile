#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256eb50_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256eb50_1) == 16, "");
struct s_14256eb50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256eb50_32) == 28, "");

struct s_14256eb50_1;

void sub_14256eb50(uint64_t a1, struct s_14256eb50_1 *a2);

#ifdef __cplusplus
}
#endif
