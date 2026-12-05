#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e4f4f0_0 s_1400e9520_0

struct s_14528d8f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[18];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14528d8f0_32) == 23, "");

struct s_1400e9520_0;

void sub_14528d8a0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_14528d8f0(struct s_144e4f4f0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
