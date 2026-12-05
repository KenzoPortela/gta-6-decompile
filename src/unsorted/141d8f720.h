#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d8f720_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[44];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[300];
    uint8_t f0x1a4_8;
    uint8_t _pad_0x1a5[9];
    uint8_t f0x1ae_8;
    uint8_t _pad_0x1af[3];
    uint8_t f0x1b2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8f720_0) == 435, "");

struct s_141d8f720_0;

void sub_141d8f720(struct s_141d8f720_0 *a1);

#ifdef __cplusplus
}
#endif
