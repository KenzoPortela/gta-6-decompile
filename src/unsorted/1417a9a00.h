#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417a9a00_0 {
    uint8_t _pad_0x0[1232];
    uint8_t f0x4d0_8;
    uint8_t _pad_0x4d1[4563];
    uint32_t f0x16a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9a00_0) == 5800, "");
struct s_1417a9a00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9a00_32) == 59, "");

struct s_1417a9a00_0;

int8_t sub_1417a9a00(struct s_1417a9a00_0 *a1);

#ifdef __cplusplus
}
#endif
