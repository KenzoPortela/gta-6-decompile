#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d1ad50_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1ad50_0) == 92, "");
struct s_141d1ad50_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t _pad_0x56[2];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1ad50_1) == 92, "");

struct s_141d1ad50_0;
struct s_141d1ad50_1;

struct s_141d1ad50_0 *sub_141d1ad50(struct s_141d1ad50_0 *a1, struct s_141d1ad50_1 *a2);

#ifdef __cplusplus
}
#endif
