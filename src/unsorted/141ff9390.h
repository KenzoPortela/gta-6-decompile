#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ff9390_0 {
    uint8_t _pad_0x0[4856];
    uint32_t f0x12f8_32;
    uint8_t _pad_0x12fc[72];
    uint32_t f0x1344_32;
    uint8_t _pad_0x1348[10888];
    uint32_t f0x3dd0_32;
    uint8_t _pad_0x3dd4[12];
    uint32_t f0x3de0_32;
    uint32_t f0x3de4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff9390_0) == 15848, "");

struct s_141ff9390_0;

int32_t sub_141ff9390(struct s_141ff9390_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
