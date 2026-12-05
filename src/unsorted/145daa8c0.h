#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145daa8c0_0 s_140007b80_0
#define s_145daa8c0_33 s_1400856c0_33
#define s_145daa8c0_34 s_1402bf8d0_47

struct s_145daa8c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[18];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145daa8c0_32) == 160, "");

struct s_140007b80_0;

void sub_145daa8c0(struct s_145daa8c0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
