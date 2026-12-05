#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440573b0_33 s_140057970_32

struct s_1440573b0_32 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440573b0_32) == 474, "");

uint64_t sub_1440573a0(uint32_t a1);
uint64_t sub_1440573b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
