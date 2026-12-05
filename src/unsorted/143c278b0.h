#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c278b0_0 s_140007b80_0
#define s_143c278b0_33 s_140045f20_0
#define s_143c278b0_34 s_14069b400_41

struct s_143c278b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c278b0_32) == 160, "");

struct s_140007b80_0;

void sub_143c278b0(struct s_143c278b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
