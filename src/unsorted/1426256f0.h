#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426256f0_39 s_140004430_0
#define s_1426256f0_50 s_140006660_38
#define s_1426256f0_35 s_140031a00_35
#define s_1426256f0_32 s_140001550_32
#define s_1426256f0_33 s_140003a10_33
#define s_1426256f0_34 s_14005a470_34
#define s_1426256f0_36 s_140003a10_33
#define s_1426256f0_37 s_140003a10_33
#define s_1426256f0_38 s_140003a10_33
#define s_1426256f0_40 s_140003a10_33
#define s_1426256f0_42 s_140003a10_33
#define s_1426256f0_43 s_1426256f0_41
#define s_1426256f0_44 s_140003a10_33
#define s_1426256f0_45 s_1426256f0_41
#define s_1426256f0_46 s_140003a10_33
#define s_1426256f0_47 s_1426256f0_41
#define s_1426256f0_48 s_140003a10_33
#define s_1426256f0_49 s_140003a10_33

struct s_1426256f0_41 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426256f0_41) == 36, "");

void sub_1426256f0(uint64_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
