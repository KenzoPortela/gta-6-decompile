#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14286ca90_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ca90_0) == 115, "");

struct s_14286ca90_0;

void sub_14286ca90(struct s_14286ca90_0 *a1);

#ifdef __cplusplus
}
#endif
