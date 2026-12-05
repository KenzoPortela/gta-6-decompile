#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420404f0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[120];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420404f0_0) == 216, "");

struct s_1420404f0_0;

int8_t sub_1420404f0(struct s_1420404f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
