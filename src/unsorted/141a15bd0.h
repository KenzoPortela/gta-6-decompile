#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a15bd0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[159];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[2];
    uint8_t f0xa7_8;
    uint8_t _pad_0xa8[31];
    uint8_t f0xc7_8;
    uint8_t _pad_0xc8[100];
    uint16_t f0x12c_16;
    uint8_t _pad_0x12e[9];
    uint8_t f0x137_8;
    uint8_t _pad_0x138[50];
    uint8_t f0x16a_8;
    uint8_t _pad_0x16b[21];
    uint64_t f0x180_64;
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a15bd0_0) == 393, "");

struct s_141a15bd0_0;

int32_t sub_141a15bd0(struct s_141a15bd0_0 *a1);

#ifdef __cplusplus
}
#endif
