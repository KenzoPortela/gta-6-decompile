#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141869e80_32 s_140051d40_34
#define s_141869e80_33 s_140003ab0_36

struct s_141869e80_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141869e80_2) == 341, "");

struct s_141869e80_2;

void class_1463ce850__vf2(uint64_t a1, uint64_t a2, struct s_141869e80_2 *a3, uint64_t a4);
void sub_141869f40(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
