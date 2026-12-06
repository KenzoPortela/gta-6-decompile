#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414abae0_32 s_1400016d0_33
#define s_1414abc30_1 s_1400016d0_33
#define s_1414abea0_32 s_1400016d0_33
#define s_1414abf10_32 s_1400016d0_33
#define s_1414ac050_1 s_1400016d0_33
#define s_1414ac6f0_32 s_1400016d0_33
#define s_1414aca80_33 s_1400016d0_33
#define s_1414ad0d0_1 s_1400016d0_33
#define s_1414ad4c0_0 s_1400016d0_33
#define s_1414adaf0_1 s_1400016d0_33
#define s_1414adc90_1 s_1400016d0_33
#define s_1414ae320_1 s_1400016d0_33
#define s_1414ae480_0 s_1400016d0_33
#define s_1414ae480_32 s_1400016d0_33
#define s_1414ae640_1 s_1400016d0_33
#define s_1414ae980_0 s_1400016d0_33
#define s_1414aea80_1 s_1400016d0_33
#define s_1414adaf0_32 s_14002cd70_0
#define s_1414adaf0_33 s_14002cd70_0
#define s_1414ad5a0_1 s_1402b1050_0
#define s_1414ac380_32 s_140d03110_32
#define s_1414abc30_32 s_1400019e0_34
#define s_1414abc30_35 s_1402713e0_1
#define s_1414ac050_2 s_1414abea0_33
#define s_1414ac050_32 s_140f4bfd0_35
#define s_1414ac050_33 s_140001440_32
#define s_1414ac490_32 s_1400019e0_34
#define s_1414ac5d0_32 s_1400019e0_34
#define s_1414ac6f0_34 s_140001440_32
#define s_1414ac6f0_36 s_1402713e0_1
#define s_1414aca80_34 s_140001440_34
#define s_1414ad4c0_32 s_14047a810_16
#define s_1414ad4c0_33 s_140127da0_36
#define s_1414adc90_32 s_14000af30_16
#define s_1414add80_0 s_1400044d0_16
#define s_1414add80_32 s_14000bb80_34
#define s_1414add80_33 s_1400dd220_37
#define s_1414add80_34 s_140001830_35
#define s_1414add80_35 s_1400dbe70_16
#define s_1414add80_36 s_1400dbe70_16
#define s_1414ae320_16 s_14003cf60_32
#define s_1414ae320_33 s_14047a810_16
#define s_1414ae320_34 s_14003cf60_32
#define s_1414ae480_34 s_140051d40_34
#define s_1414ae480_36 s_140082c10_34
#define s_1414ae480_37 s_1400019e0_34
#define s_1414ae640_34 s_140003340_34
#define s_1414aea80_32 s_14000af30_16
#define s_1414aea80_33 s_140127da0_36
#define s_1414aea80_34 s_14003cf60_32
#define s_1414aea80_35 s_14047a810_16

struct s_1414abc30_34 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abc30_34) == 1800, "");
struct s_1414abea0_33 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34578];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414abea0_33) == 45679, "");
struct s_1414ac380_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac380_1) == 24, "");
struct s_1414ac5a0_0 {
    uint8_t _pad_0x0[1988];
    uint32_t f0x7c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac5a0_0) == 1992, "");
struct s_1414ac6f0_35 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac6f0_35) == 1800, "");
struct s_1414ad5a0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[60];
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[62];
            uint8_t f0x3e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ad5a0_32) == 64, "");
struct s_1414ae320_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1728];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae320_32) == 1800, "");
struct s_1414ae480_33 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34392];
    uint32_t f0xb1b4_32;
    uint32_t f0xb1b8_32;
    uint8_t _pad_0xb1bc[112];
    uint32_t f0xb22c_32;
    uint8_t _pad_0xb230[62];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae480_33) == 45679, "");
struct s_1414ae480_35 {
    uint8_t _pad_0x0[24028];
    uint8_t f0x5ddc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae480_35) == 24029, "");
struct s_1414ae640_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae640_32) == 74, "");
struct s_1414ae9e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[540];
            uint16_t f0x2f0_16;
            uint8_t _pad_0x2f2[158];
            uint32_t f0x390_32;
            uint32_t f0x394_32;
            union { uint32_t f0x398_32; float f0x398_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[752];
            uint32_t f0x2f0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ae9e0_0) == 924, "");
#define s_1414abc30_33 class_14632f570
#define s_1414ac6f0_33 class_14632f570
#define s_1414aca80_32 class_14632f570
#define s_1414ad0d0_32 class_14632f570
#define s_1414abc30_0 class_1463ca1c0
#define s_1414abea0_0 class_1463ca1c0
#define s_1414abf10_0 class_1463ca1c0
#define s_1414ac6f0_0 class_1463ca1c0
#define s_1414aca00_0 class_1463ca1c0
#define s_1414aca80_0 class_1463ca1c0
#define s_1414ad0d0_0 class_1463ca1c0
#define s_1414ad480_0 class_1463ca1c0
#define s_1414adc90_0 class_1463ca1c0
#define s_1414ae640_0 class_1463ca1c0
#define s_1414ae640_33 class_1463ca1c0
#define s_1414aea80_0 class_1463ca1c0
#define s_1414af110_0 class_1463ca1c0
#define s_1414ac050_0 class_1466a6a90

struct class_1466a6a90;
struct class_1466c1a00;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1414abea0_33;
struct s_1414ac380_1;
struct s_1414ac5a0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1402b1050_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400044d0_16;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1414ae9e0_0;
struct s_1400016d0_33;

extern const uint8_t g_146168500[];
extern const uint8_t g_146183080[];
extern const uint8_t g_1461832c8[];

void sub_1414abc30(struct class_1466a6a90 *a1, struct s_1414abc30_1 *a2);
int32_t sub_1414abea0(struct class_1466a6a90 *a1);
void sub_1414abf10(struct class_1466a6a90 *a1);
int32_t sub_1414ac050(struct class_1466a6a90 *a1, struct s_1414ac050_1 *a2, struct s_1414ac050_2 *a3);
int8_t sub_1414ac380(void *a1, struct s_1414ac380_1 *a2);
uint64_t sub_1414ac490(void *a1);
void *sub_1414ac5a0(struct s_1414ac5a0_0 *a1, uint64_t a2);
void sub_1414ac5d0(void *a1, void *a2);
int32_t sub_1414ac6f0(struct class_1466a6a90 *a1);
int32_t sub_1414aca00(struct class_1466c1a00 *a1);
void sub_1414aca80(struct class_1466a6a90 *a1);
int32_t sub_1414ad0d0(struct class_1466a6a90 *a1, struct s_1414ad0d0_1 *a2);
int8_t sub_1414ad370(uint32_t a1);
void sub_1414ad3c0(uint64_t a1, uint32_t a2);
void sub_1414ad430(uint32_t a1);
void sub_1414ad480(struct class_1466a6a90 *a1);
void sub_1414ad4c0(struct s_1414ad4c0_0 *a1);
int8_t sub_1414ad5a0(struct s_1414adaf0_1 *a1, struct s_1414ad5a0_1 *a2, void *a3);
void sub_1414adaf0(void *a1, struct s_1414adaf0_1 *a2);
void sub_1414adc90(struct class_1466a6a90 *a1, struct s_1414adc90_1 *a2);
int8_t sub_1414add80(struct s_1414add80_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint8_t a5);
void sub_1414ae320(struct s_1414ae480_0 *a1, struct s_1414ae320_1 *a2);
void sub_1414ae480(struct s_1414ae480_0 *a1);
void sub_1414ae640(struct class_1466a6a90 *a1, struct s_1414ae640_1 *a2);
uint64_t sub_1414ae980(struct s_1414ae980_0 *a1, uint32_t a2, void *a3);
void sub_1414ae9e0(struct s_1414ae9e0_0 *a1, uint32_t a2, float a3);
void sub_1414aea80(struct class_1466a6a90 *a1, struct s_1414aea80_1 *a2);
void sub_1414af110(struct class_1466a6a90 *a1);

#ifdef __cplusplus
}
#endif
