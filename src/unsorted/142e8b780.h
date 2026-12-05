#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e8b780_32 s_1400b7600_35

struct s_142e8b780_1 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8b780_1) == 216, "");

struct s_142e8b780_1;

int8_t sub_142e8b780(void *a1, struct s_142e8b780_1 *a2);

#ifdef __cplusplus
}
#endif
