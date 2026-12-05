#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419a1d50_0 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[32];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a1d50_0) == 376, "");

struct s_1419a1d50_0;

int32_t sub_1419a1d50(struct s_1419a1d50_0 *a1);

#ifdef __cplusplus
}
#endif
