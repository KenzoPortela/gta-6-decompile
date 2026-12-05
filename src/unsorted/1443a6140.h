#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443a6140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[1928];
    uint32_t f0x858_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a6140_0) == 2140, "");
struct s_1443a6140_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[68];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a6140_32) == 109, "");

struct s_1443a6140_0;

void sub_1443a6140(struct s_1443a6140_0 *a1, uint32_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
