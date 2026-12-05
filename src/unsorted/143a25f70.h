#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a25f70_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[136];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[2];
    uint16_t f0xe2_16;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[552];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a25f70_0) == 800, "");

struct s_143a25f70_0;

void sub_143a25f70(struct s_143a25f70_0 *a1);
void sub_143a25ff0(void);

#ifdef __cplusplus
}
#endif
