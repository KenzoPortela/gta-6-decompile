#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14411b680_32 s_140007210_32

struct s_14411b680_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411b680_0) == 85, "");

struct s_14411b680_0;

void sub_14411b680(struct s_14411b680_0 *a1);

#ifdef __cplusplus
}
#endif
