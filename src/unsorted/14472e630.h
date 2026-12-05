#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14472e630_32 s_140050480_35
#define s_14472e630_34 s_140001440_34

struct s_14472e630_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[132];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14472e630_33) == 236, "");

int8_t sub_14472e630(uint32_t a1);

#ifdef __cplusplus
}
#endif
