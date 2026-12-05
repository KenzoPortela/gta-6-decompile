#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b35c0_32 s_140090890_32
#define s_1413b35c0_33 s_1401279b0_32
#define s_1413b35c0_34 s_14032a8a0_32
#define s_1413b35c0_35 s_1401279b0_32

struct s_1413b35c0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b35c0_0) == 146, "");

struct s_1413b35c0_0;

void sub_1413b35b0(struct s_1413b35c0_0 *a1, uint128_t a2, uint8_t a3);
void sub_1413b35c0(struct s_1413b35c0_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
