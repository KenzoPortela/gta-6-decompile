#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a30940_2 s_14003d350_38
#define s_141a30940_32 s_1400019e0_34

struct s_141a309b0_0 {
    uint8_t _pad_0x0[36820];
    uint8_t f0x8fd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a309b0_0) == 36821, "");

struct s_14003d350_38;
struct s_141a309b0_0;

void sub_141a30940(struct s_141a309b0_0 *a1, uint8_t a2, struct s_141a30940_2 *a3);
uint8_t sub_141a309b0(struct s_141a309b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
