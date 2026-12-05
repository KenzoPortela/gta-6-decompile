#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9b0e0_34 s_140bd2f00_35

struct s_143e9b0e0_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b0e0_32) == 282, "");
struct s_143e9b0e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9b0e0_33) == 26, "");

int32_t sub_143e9b0e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
