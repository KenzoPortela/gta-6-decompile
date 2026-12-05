#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e52f0_32 s_140188290_32
#define s_1450e52f0_0 s_14098f600_0

struct s_1450e52f0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[94];
    uint16_t f0xa0_16;
    uint8_t _pad_0xa2[250];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[120];
    uint8_t f0x218_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e52f0_33) == 537, "");

struct s_14098f600_0;

int32_t sub_1450e52f0(struct s_1450e52f0_0 *a1, void *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
