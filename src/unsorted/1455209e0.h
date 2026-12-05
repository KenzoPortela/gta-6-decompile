#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455209e0_32 s_1400720b0_37

struct s_1455209e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455209e0_0) == 88, "");

struct s_1455209e0_0;

void sub_1455209e0(struct s_1455209e0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
