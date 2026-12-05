#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d7750_0 s_140f3d6e0_0
#define s_1454d7750_32 s_140049ac0_32
#define s_1454d7750_33 s_14004a9e0_33
#define s_1454d7750_35 s_14004a9e0_33
#define s_1454d7750_36 s_141667570_34

struct s_1454d7750_34 {
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[131];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d7750_34) == 338, "");

struct s_140f3d6e0_0;

void sub_1454d7750(struct s_1454d7750_0 *a1);

#ifdef __cplusplus
}
#endif
