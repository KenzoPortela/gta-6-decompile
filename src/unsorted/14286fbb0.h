#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14286fbb0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[46];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286fbb0_0) == 95, "");

struct s_14286fbb0_0;

extern uint8_t g_1478b2220;
extern uint16_t g_1478b2228;

void sub_14286fbb0(struct s_14286fbb0_0 *a1);

#ifdef __cplusplus
}
#endif
