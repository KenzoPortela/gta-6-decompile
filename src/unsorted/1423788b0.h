#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423788b0_0 s_1400016d0_33
#define s_1423788b0_34 s_1400016d0_33
#define s_1423788b0_32 s_140001440_34
#define s_1423788b0_33 s_140001440_34
#define s_1423788b0_35 s_14003aff0_32
#define s_1423788b0_36 s_1404f6530_35
#define s_1423788b0_37 s_1405b87a0_35
#define s_1423788b0_38 s_140083200_33
#define s_1423788b0_39 s_142378480_39
#define s_1423788b0_40 s_140002320_36
#define s_1423788b0_41 s_140001440_34

struct s_1423788b0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423788b0_1) == 40, "");

struct s_1400016d0_33;
struct s_1423788b0_1;

void *sub_1423788b0(struct s_1423788b0_0 *a1, struct s_1423788b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
