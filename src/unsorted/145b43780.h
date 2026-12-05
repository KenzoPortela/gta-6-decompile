#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b43780_32 {
    uint8_t _pad_0x0[1576];
    uint32_t f0x628_32;
    uint8_t _pad_0x62c[4];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b43780_32) == 1592, "");

void sub_145b43780(void);

#ifdef __cplusplus
}
#endif
