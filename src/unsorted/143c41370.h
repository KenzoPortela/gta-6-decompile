#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c41370_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c41370_0) == 16, "");
struct s_143c41370_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[36];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[36];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[36];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[36];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c41370_32) == 284, "");
struct s_143c41370_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c41370_33) == 34, "");

struct s_143c41370_0;

void sub_143c41370(struct s_143c41370_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
