#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e46b0_1 s_1401b3190_35
#define s_145eb9090_0 s_1426ac070_0

struct s_1426abb30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426abb30_32) == 32, "");
#define s_1426abec0_0 class_1462b04e0

struct class_1462b0490;
struct class_1462b04e0;
struct s_1401b3190_35;
struct s_1426ac070_0;

extern const uint8_t g_1462b04e0[];

uint64_t sub_1426abe20(struct s_145eb9090_0 *a1);

#ifdef __cplusplus
}
#endif
