#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144437420_33 s_14002cd70_0
#define s_144436d60_34 s_14002eb40_35
#define s_144437420_46 s_140115100_35
#define s_144437f80_1 s_140299310_0
#define s_144437f80_2 s_140299310_1
#define s_144437f80_34 s_140299310_32
#define s_144437f80_33 s_140299310_33
#define s_144437f80_32 s_140299310_34
#define s_144437270_1 s_140340570_34
#define s_144438070_32 s_144435b60_2
#define s_144435b60_33 s_1401f7500_76
#define s_144435b60_34 s_1401f7500_76
#define s_144435b60_35 s_140040480_32
#define s_144435b60_36 s_1400955c0_34
#define s_144435b60_37 s_1400095a0_32
#define s_144435b60_38 s_140003340_34
#define s_144436970_1 s_1400525e0_33
#define s_144436970_32 s_140001550_32
#define s_144436970_33 s_1400095a0_32
#define s_144436970_36 s_14002dab0_33
#define s_144436970_37 s_140003a10_33
#define s_144436970_38 s_140003a10_33
#define s_144436970_39 s_14023b840_38
#define s_144436970_40 s_140003a10_33
#define s_144436970_41 s_1400095e0_35
#define s_144436d60_32 s_140001550_32
#define s_144436d60_33 s_141ce6940_33
#define s_144436d60_35 s_14002dab0_33
#define s_144436d60_36 s_140003a10_33
#define s_144436d60_37 s_140003a10_33
#define s_144436d60_39 s_140003a10_33
#define s_144436d60_40 s_1400095e0_35
#define s_1444371f0_0 s_1400535c0_34
#define s_1444371f0_1 s_1400535c0_34
#define s_144437420_0 s_140096f50_45
#define s_144437420_35 s_1401be7e0_36
#define s_144437420_37 s_14006eb50_1
#define s_144437420_38 s_140096f50_45
#define s_144437420_40 s_140003340_34
#define s_144437420_42 s_144437420_41
#define s_144437420_45 s_140261fe0_0
#define s_144437420_47 s_14002cd70_41
#define s_144438070_33 s_1402b3760_33
#define s_144438070_34 s_1402b3760_36
#define s_144438530_33 s_1400955c0_34
#define s_144438530_35 s_1400955c0_34
#define s_14517c090_2 s_140299310_2

struct s_144435b60_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144435b60_2) == 24, "");
struct s_144435b60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[11];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[8];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144435b60_32) == 133, "");
struct s_144436910_32 {
    uint8_t _pad_0x0[134728];
    uint32_t f0x20e48_32;
    uint32_t f0x20e4c_32;
    uint64_t f0x20e50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144436910_32) == 134744, "");
struct s_144436970_0 {
    uint8_t _pad_0x0[656];
    uint32_t f0x290_32;
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144436970_0) == 664, "");
struct s_144436970_34 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[25];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144436970_34) == 64, "");
struct s_144436970_35 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144436970_35) == 176, "");
struct s_144436d60_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[43];
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144436d60_38) == 84, "");
struct s_144437270_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437270_0) == 40, "");
struct s_144437270_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[128];
            uint8_t f0x9c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437270_2) == 157, "");
struct s_144437420_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_32) == 176, "");
struct s_144437420_36 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_36) == 156, "");
struct s_144437420_39 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_39) == 144, "");
struct s_144437420_41 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[14];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[34];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_41) == 72, "");
struct s_144437420_43 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_43) == 64, "");
struct s_144437420_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144437420_44) == 40, "");
struct s_144438070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144438070_0) == 24, "");
struct s_144438530_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[26];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[13];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[28];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[6];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[1];
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144438530_32) == 142, "");
struct s_144438530_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144438530_34) == 32, "");
struct s_144438530_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144438530_36) == 28, "");
struct s_144438530_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144438530_37) == 28, "");
#define s_144436d60_0 class_14651ccc0
#define s_144437420_34 class_14667ad00

struct class_14651ccc0;
struct s_144435b60_2;
struct s_144436970_0;
struct s_1400525e0_33;
struct s_1400535c0_34;
struct s_1400535c0_34;
struct s_144437270_0;
struct s_140340570_34;
struct s_144437270_2;
struct s_140096f50_45;
struct s_140299310_0;
struct s_140299310_1;
struct s_144438070_0;
struct s_140299310_2;

extern const uint8_t g_146622968[];

int32_t sub_144435b60(struct class_14651ccc0 *a1, struct class_14651ccc0 *a2, struct s_144435b60_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8);
void sub_144436910(void *a1);
void sub_144436970(struct s_144436970_0 *a1, struct s_144436970_1 *a2);
int8_t sub_1444371f0(struct s_1444371f0_0 *a1, struct s_1444371f0_1 *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_144437270(struct s_144437270_0 *a1, struct s_144437270_1 *a2, struct s_144437270_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_144437420(struct s_144437420_0 *a1);
int32_t sub_144437f80(uint64_t a1, struct s_144437f80_1 *a2, struct s_144437f80_2 *a3, struct s_14517c090_2 *a4);
void sub_144438070(struct s_144438070_0 *a1, void *a2, uint64_t a3);
void sub_144438530(void *a1, struct class_14651ccc0 *a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
