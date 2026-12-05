#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14225d2f0_0 {
    uint8_t _pad_0x0[5180];
    uint32_t f0x143c_32;
    uint64_t f0x1440_64;
    uint8_t _pad_0x1448[12];
    uint32_t f0x1454_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225d2f0_0) == 5208, "");
struct s_14225d2f0_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[1];
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225d2f0_32) == 83, "");

struct s_14225d2f0_0;

int8_t sub_14225d2f0(struct s_14225d2f0_0 *a1);

#ifdef __cplusplus
}
#endif
