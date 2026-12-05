#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a1470_35 s_140004430_0
#define s_1433a1470_36 s_140032520_39
#define s_1433a1470_39 s_140032520_39
#define s_1433a1470_42 s_140032520_39
#define s_1433a1470_45 s_140032520_39
#define s_1433a1470_52 s_140032520_39
#define s_1433a1470_61 s_140032520_39
#define s_1433a1470_32 s_140001550_32
#define s_1433a1470_33 s_140003a10_33
#define s_1433a1470_34 s_1400313f0_36
#define s_1433a1470_37 s_140003a10_33
#define s_1433a1470_38 s_1401218b0_32
#define s_1433a1470_40 s_140003a10_33
#define s_1433a1470_41 s_1401218b0_32
#define s_1433a1470_43 s_140003a10_33
#define s_1433a1470_44 s_1401218b0_32
#define s_1433a1470_47 s_14001a900_38
#define s_1433a1470_48 s_140003a10_33
#define s_1433a1470_49 s_140003a10_33
#define s_1433a1470_50 s_140135120_38
#define s_1433a1470_51 s_1401218b0_32
#define s_1433a1470_53 s_140003a10_33
#define s_1433a1470_54 s_140135120_38
#define s_1433a1470_55 s_140003a10_33
#define s_1433a1470_56 s_140003a10_33
#define s_1433a1470_57 s_140003a10_33
#define s_1433a1470_58 s_140003a10_33
#define s_1433a1470_59 s_14005a760_32
#define s_1433a1470_60 s_140003a10_33
#define s_1433a1470_62 s_140003a10_33
#define s_1433a1470_63 s_140003a10_33

struct s_1433a1470_46 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433a1470_46) == 48, "");

void sub_1433a1470(float a1);

#ifdef __cplusplus
}
#endif
