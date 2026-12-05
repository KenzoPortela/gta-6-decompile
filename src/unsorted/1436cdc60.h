#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436cdc60_32 s_140f03720_32

struct s_1436cdc60_0 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[156];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436cdc60_0) == 932, "");

struct s_1436cdc60_0;

void sub_1436cdc60(struct s_1436cdc60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
