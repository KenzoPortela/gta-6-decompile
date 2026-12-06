#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141937a70_3 s_140032130_34
#define s_141937a70_32 s_140003730_35
#define s_141937a70_33 s_140003730_35
#define s_141937bc0_32 s_14005d3e0_42
#define s_141937bc0_33 s_140003730_35
#define s_141937bc0_34 s_140003730_35
#define s_141937dc0_2 s_1412c5900_34
#define s_141937dc0_33 s_140003730_35
#define s_141938330_2 s_1412c5900_34
#define s_141938330_34 s_140003730_35
#define s_1419389d0_16 s_140093020_32
#define s_141938a10_32 s_14000b810_32
#define s_141938a10_33 s_140003730_35
#define s_141938a10_34 s_140003730_35
#define s_141938a10_35 s_141560de0_43
#define s_141938a10_36 s_141560de0_43
#define s_141938a10_37 s_141560de0_43
#define s_141938a10_38 s_140003730_35
#define s_141938a10_39 s_140003730_35
#define s_141938a10_40 s_140003730_35

struct s_141937dc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[720];
    uint32_t f0x348_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141937dc0_32) == 844, "");
struct s_141938330_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938330_32) == 88, "");
struct s_141938330_33 {
    uint8_t _pad_0x0[692];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    union { uint32_t f0x2b8_32; float f0x2b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938330_33) == 700, "");
#define s_141938a10_1 class_146696f80
#define s_141937bc0_0 class_146720e30
#define s_141937dc0_0 class_146720e30
#define s_141938330_0 class_146720e30
#define s_141938a10_0 class_146720e30

struct class_146720e30;
#define s_140a89e00_2 class_146696f80
struct class_146696f80;
struct s_140032130_34;
struct s_1412c5900_34;
struct s_1412c5900_34;
struct s_140093020_32;
#define s_141938a10_1 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;

void sub_141937bc0(struct class_146720e30 *a1, struct s_144f64640_0 *a2);
void sub_141937dc0(struct class_146720e30 *a1, struct s_140a89e00_2 *a2, struct s_141937dc0_2 *a3);
void sub_141938330(struct class_146720e30 *a1, struct s_140a89e00_2 *a2, struct s_141938330_2 *a3);
struct s_1419389d0_16 *sub_1419389d0(void *a1, int8_t a2, uint16_t a3);
uint64_t sub_141938a10(struct class_146720e30 *a1, struct s_141938a10_1 *a2);

#ifdef __cplusplus
}
#endif
