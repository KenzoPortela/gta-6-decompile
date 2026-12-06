#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425144d0_32 s_140006c10_32

struct s_1425144d0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425144d0_0) == 65, "");

struct s_1425144d0_0;

uint16_t sub_1425144d0(struct s_1425144d0_0 *a1);

#ifdef __cplusplus
}
#endif
