#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba8980_33 s_1400189b0_35

struct s_141ba8980_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[108];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[188];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8980_0) == 344, "");
struct s_141ba8980_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba8980_32) == 32, "");

struct s_141ba8980_0;
struct s_14211c650_0;

extern const uint8_t g_14668c160[];

uint64_t sub_141ba8980(struct s_141ba8980_0 *a1, uint128_t a2, struct s_14211c650_0 *a3);

#ifdef __cplusplus
}
#endif
