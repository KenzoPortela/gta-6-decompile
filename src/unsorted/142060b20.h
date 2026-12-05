#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142060b20_32 s_1400f3720_47
#define s_142060b20_33 s_14004a9e0_33

struct s_142060b20_34 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[600];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142060b20_34) == 708, "");

uint64_t sub_142060b20(int16_t a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
