#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414821c0_32 s_1414821c0_16

struct s_1414821c0_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414821c0_0) == 208, "");
struct s_1414821c0_16 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[621];
    uint8_t f0x3fd_8;
    uint8_t f0x3fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414821c0_16) == 1023, "");

struct s_1414821c0_0;

void sub_1414821c0(struct s_1414821c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
