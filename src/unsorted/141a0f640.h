#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0f640_0 s_1400016d0_33
#define s_141a0f640_32 s_1400ce2c0_32
#define s_141a0f640_33 s_1400095e0_35
#define s_141a0f640_34 s_1409a12c0_33

struct s_141a0f640_35 {
    uint8_t _pad_0x0[8152];
    uint32_t f0x1fd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0f640_35) == 8156, "");

struct s_1400016d0_33;

void sub_141a0f640(struct s_141a0f640_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
