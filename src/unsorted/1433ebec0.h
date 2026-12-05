#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433ebec0_32 s_140001440_34
#define s_1433ebec0_33 s_14001b020_1
#define s_1433ebec0_34 s_14003eee0_32

struct s_1433ebec0_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[24];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433ebec0_0) == 136, "");

struct s_1433ebec0_0;

int32_t sub_1433ebec0(struct s_1433ebec0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
