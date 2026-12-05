#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145423350_0 s_1400bdce0_32
#define s_145423410_0 s_1400bdce0_32
#define s_145422850_1 s_140939030_1
#define s_145422850_0 s_140939030_32
#define s_145423410_2 s_140eedf00_32
#define s_145422850_33 s_140dd96f0_0
#define s_145422850_35 s_1400ca9a0_35
#define s_145422850_36 s_140605a10_44
#define s_145422850_37 s_1400be110_1
#define s_145422850_41 s_140006c10_32
#define s_145422850_42 s_140006c10_32
#define s_145422850_43 s_140271470_45
#define s_145422850_44 s_14013b300_32
#define s_145422850_45 s_140001440_34
#define s_145422850_46 s_140001440_34
#define s_145422850_47 s_140096f50_53
#define s_145422850_48 s_1401808c0_33
#define s_145422850_49 s_1406ac160_0
#define s_1454236b0_0 s_145423410_3
#define s_145423410_32 s_140001440_34
#define s_145423410_33 s_140001440_34
#define s_1454236b0_32 s_14022c3e0_34
#define s_1454236b0_33 s_140075fa0_32
#define s_140939030_32 s_140637d20_32

struct s_145422850_32 {
    uint8_t _pad_0x0[5136];
    uint32_t f0x1410_32;
    uint32_t f0x1414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_32) == 5144, "");
struct s_145422850_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_34) == 2352, "");
struct s_145422850_38 {
    uint8_t _pad_0x0[102];
    uint8_t f0x66_8;
    uint8_t _pad_0x67[81];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_38) == 188, "");
struct s_145422850_39 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[113];
    uint8_t f0x81_8;
    uint8_t _pad_0x82[2];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[472];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[12];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_39) == 636, "");
struct s_145422850_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[60];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_40) == 84, "");
struct s_145422850_50 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145422850_50) == 76, "");
struct s_145423410_3 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[35];
            uint8_t f0x23_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145423410_3) == 37, "");

struct s_140637d20_32;
struct s_140939030_1;
struct s_1400bdce0_32;
struct s_1400bdce0_32;
struct s_140eedf00_32;
struct s_145423410_3;
struct s_145423410_3;

void sub_145422850(struct s_145422850_0 *a1, struct s_145422850_1 *a2, uint64_t a3);
int32_t sub_145423350(struct s_145423350_0 *a1, void *a2, struct s_145423410_2 *a3, uint64_t a4, uint64_t a5);
int32_t sub_145423410(struct s_145423410_0 *a1, void *a2, struct s_145423410_2 *a3, struct s_145423410_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);
void sub_1454236b0(struct s_1454236b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
