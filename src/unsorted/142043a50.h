#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142043a50_0 {
    uint8_t _pad_0x0[397];
    uint64_t f0x18d_64;
    uint8_t _pad_0x195[27];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043a50_0) == 456, "");
struct s_142043a50_1 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142043a50_1) == 72, "");

struct s_142043a50_0;
struct s_142043a50_1;

void sub_142043a50(struct s_142043a50_0 *a1, struct s_142043a50_1 *a2);

#ifdef __cplusplus
}
#endif
