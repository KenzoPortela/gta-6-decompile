#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a3a60_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a3a60_1) == 88, "");

struct s_1424a3a60_1;

void sub_1424a3a60(uint64_t a1, struct s_1424a3a60_1 *a2);

#ifdef __cplusplus
}
#endif
