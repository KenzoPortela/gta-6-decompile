#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d82cf0_32 {
    uint8_t _pad_0x0[1608];
    uint16_t f0x648_16;
    uint8_t _pad_0x64a[462];
    uint32_t f0x818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d82cf0_32) == 2076, "");

int8_t sub_143d82cf0(void);

#ifdef __cplusplus
}
#endif
