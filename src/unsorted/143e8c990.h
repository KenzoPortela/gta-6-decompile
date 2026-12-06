#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e8c990_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8c990_0) == 20, "");
struct s_143e8c990_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8c990_32) == 84, "");

struct s_143e8c990_0;

uint64_t sub_143e8c990(struct s_143e8c990_0 *a1);

#ifdef __cplusplus
}
#endif
