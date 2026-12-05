#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143329490_33 s_1433069a0_0
#define s_143329490_35 s_14007c4d0_32

struct s_143329490_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[976];
    uint32_t f0x3f0_32;
    uint8_t _pad_0x3f4[4];
    uint64_t f0x3f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329490_0) == 1024, "");
struct s_143329490_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329490_32) == 24, "");
struct s_143329490_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329490_34) == 26, "");

struct s_143329490_0;

int32_t sub_143329490(struct s_143329490_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
