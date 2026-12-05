#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439c2010_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[1200];
    uint8_t f0x588_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c2010_0) == 1417, "");

struct s_1439c2010_0;

int32_t sub_1439c2010(struct s_1439c2010_0 *a1);

#ifdef __cplusplus
}
#endif
