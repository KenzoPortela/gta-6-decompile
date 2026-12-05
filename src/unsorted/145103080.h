#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145103080_0 s_1400552e0_1

struct s_145103080_32 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[10];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[45];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145103080_32) == 148, "");

struct s_1400552e0_1;

uint64_t sub_145103080(struct s_145103080_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
