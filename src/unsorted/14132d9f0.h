#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14132d9f0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132d9f0_32) == 152, "");
struct s_14132d9f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132d9f0_33) == 24, "");
struct s_14132d9f0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132d9f0_34) == 64, "");

uint64_t sub_14132d9f0(uint64_t a1);

#ifdef __cplusplus
}
#endif
