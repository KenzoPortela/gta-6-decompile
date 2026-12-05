#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a63f50_32 s_1400682f0_33

struct s_145a63f50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a63f50_0) == 74, "");
struct s_145a63f50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a63f50_1) == 76, "");

struct s_145a63f50_0;
struct s_145a63f50_1;

void sub_145a63f50(struct s_145a63f50_0 *a1, struct s_145a63f50_1 *a2);

#ifdef __cplusplus
}
#endif
