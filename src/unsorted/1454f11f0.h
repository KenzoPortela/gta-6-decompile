#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f11f0_32 s_140007210_32

struct s_1454f11f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[144];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[120];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f11f0_0) == 336, "");

struct s_1454f11f0_0;

uint64_t sub_1454f11f0(struct s_1454f11f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
