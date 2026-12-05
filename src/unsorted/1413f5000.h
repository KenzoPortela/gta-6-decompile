#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413f5000_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[343];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[127];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[20];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[68];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5000_0) == 577, "");

struct s_1413f5000_0;

extern const uint8_t g_1465045b8[];
extern const uint8_t g_1465045d0[];
extern const uint8_t g_1465045e8[];
extern const uint8_t g_146504600[];
extern const v128_t g_146504618;
extern const v128_t g_146504630;

uint64_t sub_1413f5000(struct s_1413f5000_0 *a1);

#ifdef __cplusplus
}
#endif
