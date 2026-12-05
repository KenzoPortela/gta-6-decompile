#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4fbd0_33 s_1400095e0_35

struct s_143e4fbd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fbd0_0) == 32, "");
struct s_143e4fbd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fbd0_32) == 16, "");

struct s_143e4fbd0_0;

uint64_t sub_143e4fbd0(struct s_143e4fbd0_0 *a1);

#ifdef __cplusplus
}
#endif
