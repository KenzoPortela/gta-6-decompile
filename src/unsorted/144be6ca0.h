#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be6ca0_32 s_140948260_0

struct s_144be6ca0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[104924];
    uint64_t f0x199e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6ca0_33) == 104936, "");

int8_t sub_144be6ca0(uint32_t a1);

#ifdef __cplusplus
}
#endif
