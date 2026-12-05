#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420940b0_32 s_140049ac0_32
#define s_1420940b0_33 s_14004a9e0_33
#define s_1420940b0_35 s_14004a9e0_33
#define s_1420940b0_36 s_141667570_34

struct s_1420940b0_34 {
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[143];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420940b0_34) == 338, "");

int32_t sub_1420940b0(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
