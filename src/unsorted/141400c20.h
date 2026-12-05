#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141400c40_32 s_1400016d0_33
#define s_141400c40_0 s_14067ec80_0
#define s_141400c40_34 s_140003340_34
#define s_141400c40_35 s_140003340_34
#define s_141400c40_36 s_140003340_34
#define s_141400c40_37 s_140003340_34

struct s_141400c40_33 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[4536];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
    uint8_t _pad_0x137c[128];
    uint8_t f0x13fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141400c40_33) == 5117, "");

struct class_1463c5db0;

void sub_141400c40(struct class_1463c5db0 *a1);

#ifdef __cplusplus
}
#endif
