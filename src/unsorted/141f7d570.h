#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7d570_33 s_140430870_37

struct s_141f7d570_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7d570_32) == 1016, "");

int32_t sub_141f7d570(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
