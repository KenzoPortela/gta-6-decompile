#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7c140_0 s_1400fb5b0_0

struct s_142f7c140_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c140_2) == 97, "");
struct s_142f7c140_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[108];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c140_32) == 120, "");
struct s_142f7c140_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7c140_33) == 120, "");

struct s_1400fb5b0_0;
struct s_142f7c140_2;

uint64_t sub_142f7c140(struct s_142f7c140_0 *a1, void *a2, struct s_142f7c140_2 *a3);

#ifdef __cplusplus
}
#endif
