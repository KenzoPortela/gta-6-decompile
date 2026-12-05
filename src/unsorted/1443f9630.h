#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443f9630_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f9630_1) == 88, "");
struct s_1443f9630_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[304];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f9630_32) == 325, "");

struct s_1443f9630_1;

int32_t sub_1443f9630(uint64_t a1, struct s_1443f9630_1 *a2);

#ifdef __cplusplus
}
#endif
