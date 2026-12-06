#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143753ec0_32 s_140001550_32
#define s_143753ec0_36 s_1400095e0_35
#define s_143753ec0_37 s_1402e2860_41
#define s_143753ec0_38 s_140003a10_33
#define s_143753ec0_39 s_140003a10_33
#define s_143753ec0_40 s_140003a10_33
#define s_143753ec0_41 s_140003a10_33
#define s_143753ec0_42 s_140003a10_33
#define s_143753ec0_43 s_140003a10_33
#define s_143753ec0_44 s_140003a10_33
#define s_143753ec0_45 s_140003a10_33
#define s_143753ec0_46 s_140003a10_33
#define s_143753ec0_47 s_140003a10_33
#define s_143753ec0_48 s_140003a10_33
#define s_143753ec0_49 s_140003a10_33
#define s_143753ec0_50 s_140003a10_33
#define s_143753ec0_51 s_140003a10_33
#define s_143753ec0_52 s_140003a10_33
#define s_143753ec0_53 s_140003a10_33
#define s_143753ec0_54 s_140003a10_33
#define s_143753ec0_55 s_140003a10_33
#define s_143753ec0_56 s_140003a10_33
#define s_143753ec0_57 s_140003a10_33
#define s_143753ec0_58 s_140003a10_33
#define s_143753ec0_59 s_140003a10_33
#define s_143753ec0_60 s_140003a10_33
#define s_143753ec0_61 s_140003a10_33
#define s_143753ec0_62 s_140003a10_33
#define s_143753ec0_63 s_140003a10_33
#define s_143753ec0_64 s_140003a10_33
#define s_143753ec0_65 s_140003a10_33
#define s_143753ec0_66 s_140003a10_33
#define s_143753ec0_67 s_140003a10_33
#define s_143753ec0_68 s_140003a10_33
#define s_143753ec0_69 s_140003a10_33

struct s_143753ec0_16 {
    uint8_t _pad_0x0[1024];
    union { uint32_t f0x400_32; float f0x400_f32; };
    union { uint32_t f0x404_32; float f0x404_f32; };
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753ec0_16) == 1036, "");
struct s_143753ec0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1015];
    union { uint32_t f0x400_32; float f0x400_f32; };
    union { uint32_t f0x404_32; float f0x404_f32; };
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753ec0_33) == 1036, "");
struct s_143753ec0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4351];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753ec0_34) == 4784, "");
struct s_143753ec0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4320];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143753ec0_35) == 4784, "");

void sub_143753ec0(float a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
