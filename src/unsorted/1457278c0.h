#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457278c0_34 s_14006a130_0

struct s_1457278c0_32 {
    uint8_t _pad_0x0[1624];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457278c0_32) == 1632, "");
struct s_1457278c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457278c0_33) == 48, "");

uint64_t sub_1457278c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
