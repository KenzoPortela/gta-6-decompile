#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419770a0_32 s_1400535c0_35
#define s_1419770a0_33 s_140424550_32

struct s_1419770a0_34 {
    uint8_t _pad_0x0[3924];
    uint32_t f0xf54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419770a0_34) == 3928, "");

void sub_1419770a0(void *a1, uint32_t a2, uint8_t a3);
uint64_t sub_1419770f0(void);

#ifdef __cplusplus
}
#endif
