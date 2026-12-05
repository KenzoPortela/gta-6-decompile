#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e4fbf0_33 s_14002eb40_36

struct s_143e4fbf0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fbf0_0) == 32, "");
struct s_143e4fbf0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e4fbf0_32) == 28, "");

struct s_143e4fbf0_0;

int8_t sub_143e4fbf0(struct s_143e4fbf0_0 *a1);

#ifdef __cplusplus
}
#endif
