#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449e1380_32 s_140001440_32

struct s_1449e1380_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2080];
    uint16_t f0x8f4_16;
    uint8_t _pad_0x8f6[34];
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449e1380_0) == 2332, "");

struct s_1449e1380_0;

int8_t sub_1449e1380(struct s_1449e1380_0 *a1);

#ifdef __cplusplus
}
#endif
