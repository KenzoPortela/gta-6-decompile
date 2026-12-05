#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145eb7840_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb7840_0) == 17, "");

struct s_145eb7840_0;

int8_t sub_145eb7840(struct s_145eb7840_0 *a1);

#ifdef __cplusplus
}
#endif
