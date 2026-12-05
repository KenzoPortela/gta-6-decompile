#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a8a3c0_0 s_1400016d0_33
#define s_143a8b3d0_1 s_1400016d0_33
#define s_143a8c300_0 s_1400016d0_33
#define s_143a8ca10_1 s_1400016d0_33
#define s_143a8a3c0_33 s_14002cd70_0
#define s_143a8c300_32 s_14002cd70_0
#define s_143a8b3d0_35 s_1401cd480_32
#define s_143a8ca10_0 s_14033a450_0
#define s_143a8a3c0_32 s_140001550_32
#define s_143a8a3c0_34 s_1400776a0_33
#define s_143a8a3c0_38 s_140003a10_33
#define s_143a8a3c0_39 s_140038eb0_34
#define s_143a8a3c0_41 s_140003a10_33
#define s_143a8a3c0_44 s_1405a7db0_53
#define s_143a8b3d0_32 s_140001550_32
#define s_143a8b3d0_37 s_140003a10_33
#define s_143a8b3d0_38 s_140038eb0_34
#define s_143a8b3d0_40 s_140001440_32
#define s_143a8b3d0_41 s_140003a10_33
#define s_143a8b3d0_42 s_140038eb0_34
#define s_143a8b3d0_44 s_143a8b3d0_39
#define s_143a8c300_33 s_140014c20_0
#define s_143a8c350_1 s_14003aff0_32
#define s_143a8c350_2 s_14134ff40_33
#define s_143a8c350_32 s_1402525a0_32
#define s_143a8c470_2 s_14021f5d0_33
#define s_143a8c470_32 s_140001830_35
#define s_143a8c470_33 s_140049890_33
#define s_143a8c470_34 s_140077e60_33
#define s_143a8c470_35 s_140001830_35
#define s_143a8c470_36 s_140093020_32
#define s_143a8c760_32 s_140093020_32
#define s_143a8c850_32 s_140002320_36
#define s_143a8c930_32 s_14102f8d0_32
#define s_143a8cd00_2 s_140032130_34
#define s_143a8cd00_32 s_140026960_0
#define s_1407ea160_0 s_14033a450_0

struct s_143a8a3c0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1664];
            uint32_t f0x680_32;
            uint8_t _pad_0x684[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1664];
            uint64_t f0x680_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8a3c0_2) == 1672, "");
struct s_143a8a3c0_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8a3c0_36) == 1096, "");
struct s_143a8a3c0_37 {
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8a3c0_37) == 712, "");
struct s_143a8a3c0_43 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8a3c0_43) == 432, "");
struct s_143a8b3d0_0 {
    uint8_t _pad_0x0[1316];
    uint32_t f0x524_32;
    uint8_t _pad_0x528[344];
    uint64_t f0x680_64;
    uint16_t f0x688_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8b3d0_0) == 1674, "");
struct s_143a8b3d0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[6];
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8b3d0_36) == 32, "");
struct s_143a8b3d0_39 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[38];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[5];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8b3d0_39) == 214, "");
struct s_143a8b3d0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8b3d0_43) == 32, "");
struct s_143a8b3d0_45 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[30];
            uint8_t f0x1e_8;
            uint8_t f0x1f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[30];
            uint16_t f0x1e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8b3d0_45) == 32, "");
struct s_143a8ca10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[104];
    uint64_t f0x94_64;
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[12];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[64];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    uint8_t _pad_0xf8[48];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a8ca10_32) == 297, "");
#define s_143a8b3d0_34 class_146303640
#define s_143a8c910_0 class_1463e5de0
#define s_143a8b3d0_33 class_146528800
#define s_143a8a3c0_35 class_14653e240
#define s_143a8a3c0_40 class_14653e240
#define s_143a8a3c0_42 class_14653e240
#define s_143a8c760_33 class_146699e40

struct s_14033a450_0;
struct s_1400016d0_33;
struct s_143a8a3c0_2;
struct s_143a8b3d0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14003aff0_32;
struct s_14134ff40_33;
struct s_14021f5d0_33;
#define s_143a8c910_0 class_1463e5de0
struct class_1463e5de0;
struct s_14033a450_0;
struct s_1400016d0_33;
struct s_140032130_34;

extern const uint8_t g_146176ba0[];
extern const v256_t g_146176bc0;

void sub_143a8a380(void *a1);
void sub_143a8a3c0(struct s_143a8a3c0_0 *a1, uint16_t a2, struct s_143a8a3c0_2 *a3);
void sub_143a8b3d0(struct s_143a8b3d0_0 *a1, struct s_143a8b3d0_1 *a2);
int8_t sub_143a8c300(struct s_143a8c300_0 *a1);
uint64_t sub_143a8c350(void *a1, struct s_143a8c350_1 *a2, struct s_143a8c350_2 *a3);
int8_t sub_143a8c470(struct s_1407ea160_0 *a1, void *a2, struct s_143a8c470_2 *a3);
int8_t sub_143a8c760(void *a1, uint64_t a2, void *a3);
int32_t sub_143a8c850(uint64_t a1);
int8_t sub_143a8c910(struct s_143a8c910_0 *a1);
int32_t sub_143a8c930(void);
uint64_t sub_143a8ca00(uint32_t a1);
void sub_143a8ca10(struct s_143a8ca10_0 *a1, struct s_143a8ca10_1 *a2);
void sub_143a8cd00(void *a1, struct s_143a8c470_2 *a2, struct s_143a8cd00_2 *a3);

#ifdef __cplusplus
}
#endif
