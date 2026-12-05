#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144486010_1 s_14014cef0_0
#define s_144485e80_32 s_14000b0e0_35
#define s_144485e80_33 s_14000b0e0_35

struct s_144485e80_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144485e80_34) == 28, "");

struct s_14014cef0_0;

int8_t sub_144485e80(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_144486010(void *a1, struct s_144486010_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
