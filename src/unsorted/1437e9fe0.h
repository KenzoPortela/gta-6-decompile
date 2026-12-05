#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e9fe0_2 s_1400016d0_33

struct s_1437e9fe0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e9fe0_0) == 40, "");
struct s_1437e9fe0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[67];
    uint8_t f0x4b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e9fe0_32) == 76, "");

struct s_1437e9fe0_0;
struct s_1400016d0_33;

uint64_t sub_1437e9fe0(struct s_1437e9fe0_0 *a1, void *a2, struct s_1437e9fe0_2 *a3);

#ifdef __cplusplus
}
#endif
