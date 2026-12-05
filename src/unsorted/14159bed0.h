#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14159bed0_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[389];
    uint8_t f0x259_8;
    uint8_t _pad_0x25a[2262];
    uint8_t f0xb30_8;
    uint8_t _pad_0xb31[71];
    uint8_t f0xb78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159bed0_0) == 2937, "");

struct s_14159bed0_0;

void sub_14159bed0(struct s_14159bed0_0 *a1);

#ifdef __cplusplus
}
#endif
