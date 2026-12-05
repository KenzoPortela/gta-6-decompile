#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427efa90_32 s_140003ab0_36

struct s_1427efa90_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427efa90_0) == 56, "");

struct s_1427efa90_0;

void sub_1427efa90(struct s_1427efa90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
