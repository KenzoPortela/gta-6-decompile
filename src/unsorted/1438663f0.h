#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438663f0_32 s_140049890_33
#define s_1438663f0_34 s_1402618a0_32

struct s_1438663f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438663f0_33) == 40, "");

int32_t sub_1438663f0(uint64_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
