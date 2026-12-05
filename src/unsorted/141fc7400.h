#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fc7400_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7400_0) == 28, "");
struct s_141fc7400_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc7400_1) == 32, "");

struct s_141fc7400_0;
struct s_141fc7400_1;

void sub_141fc7400(struct s_141fc7400_0 *a1, struct s_141fc7400_1 *a2);

#ifdef __cplusplus
}
#endif
