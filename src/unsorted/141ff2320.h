#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff2320_32 s_140082570_33

struct s_141ff2320_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[895];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2320_33) == 1528, "");

int32_t sub_141ff2320(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
