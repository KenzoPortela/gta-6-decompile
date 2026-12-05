#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142df0000_33 s_1427e0e70_1

struct s_142df0000_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[236];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df0000_32) == 272, "");

int32_t sub_142df0000(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
