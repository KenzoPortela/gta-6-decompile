#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be6c50_32 s_140948260_0

struct s_144be6c50_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104900];
    uint8_t f0x199c8_8;
    uint8_t _pad_0x199c9[23];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6c50_33) == 104936, "");

int8_t sub_144be6c50(uint32_t a1);

#ifdef __cplusplus
}
#endif
