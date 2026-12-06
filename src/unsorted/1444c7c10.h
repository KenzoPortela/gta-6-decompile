#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1444c7c10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c7c10_0) == 20, "");
struct s_1444c7c10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c7c10_32) == 140, "");

struct s_1444c7c10_0;

uint64_t sub_1444c7c10(struct s_1444c7c10_0 *a1);

#ifdef __cplusplus
}
#endif
