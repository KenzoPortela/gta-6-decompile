#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d52780_32 s_1400262f0_0

struct s_143d52780_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[254];
    uint8_t f0x13e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d52780_33) == 319, "");

int32_t sub_143d52780(void *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
