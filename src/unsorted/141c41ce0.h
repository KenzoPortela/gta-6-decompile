#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c41ce0_34 s_140019090_34
#define s_141c41ce0_35 s_1413ca230_32

struct s_141c41ce0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[360];
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[80];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41ce0_32) == 488, "");
struct s_141c41ce0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[84];
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c41ce0_33) == 183, "");
#define s_141c41ce0_0 class_1466503a0

struct class_1466503a0;

uint64_t sub_141c41ce0(struct class_1466503a0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
