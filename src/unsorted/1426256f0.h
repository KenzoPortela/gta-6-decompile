#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426256f0_16 s_140004430_0
#define s_1426256f0_39 s_140004430_0
#define s_1426256f0_49 s_140004430_0
#define s_1426256f0_50 s_140004430_0
#define s_1426256f0_35 s_140031a00_35
#define s_1426256f0_32 s_140001550_32
#define s_1426256f0_33 s_140003a10_33
#define s_1426256f0_34 s_14005a470_34
#define s_1426256f0_36 s_140003a10_33
#define s_1426256f0_37 s_140003a10_33
#define s_1426256f0_38 s_140003a10_33
#define s_1426256f0_41 s_1426256f0_40
#define s_1426256f0_42 s_1426256f0_40
#define s_1426256f0_43 s_1426256f0_40
#define s_1426256f0_44 s_1426256f0_40
#define s_1426256f0_45 s_1426256f0_40
#define s_1426256f0_46 s_1426256f0_40
#define s_1426256f0_47 s_1426256f0_40
#define s_1426256f0_48 s_140003a10_33

struct s_1426256f0_40 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426256f0_40) == 36, "");

void sub_1426256f0(uint64_t a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
