#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14527c3f0_0 s_14007b770_0
#define s_14527b590_35 s_1400b2010_0
#define s_14527b7a0_32 s_1400b2010_0
#define s_14527b870_33 s_1400b2010_0
#define s_14527b980_33 s_1400b2010_0
#define s_14527baa0_32 s_1400b2010_0
#define s_14527bc90_32 s_1400b3550_1
#define s_14527b7a0_0 s_14018e5b0_0
#define s_14527b870_0 s_14018e5b0_0
#define s_14527b980_0 s_14018e5b0_0
#define s_14527baa0_0 s_14018e5b0_0
#define s_14527b590_36 s_140194750_34
#define s_14527b7a0_33 s_140194750_34
#define s_14527b980_34 s_1401a30f0_1
#define s_14527b590_34 s_140447ab0_1
#define s_14527b720_1 s_140447ab0_1
#define s_14527c020_32 s_1409d8bb0_32
#define s_14527b720_32 s_1410aac60_33
#define s_14527b410_32 s_1400b9980_32
#define s_14527b410_33 s_1400dbe70_16
#define s_14527b410_34 s_1400dbe70_16
#define s_14527b590_33 s_140219d90_35
#define s_14527b870_34 s_14003d1e0_0
#define s_14527bf10_32 s_14527bf10_16
#define s_14527c020_33 s_140192a50_32
#define s_14527c020_34 s_1401279b0_32
#define s_14527c020_35 s_1401279b0_32
#define s_14527c020_36 s_1401279b0_32
#define s_14527c380_1 s_140005a50_0
#define s_14527c3f0_32 s_1401279b0_32
#define s_14527c3f0_33 s_1401279b0_32
#define s_14527c3f0_34 s_1401279b0_32
#define s_14527c3f0_35 s_1401279b0_32
#define s_14527c3f0_36 s_1401279b0_32
#define s_14527c3f0_37 s_1401279b0_32
#define s_1450507e0_0 s_1400b3550_1

struct s_14527baa0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[4];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527baa0_33) == 84, "");
struct s_14527bf10_16 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[40];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14527bf10_16) == 73, "");
#define s_14527b870_32 class_1465fb480
#define s_14527b980_32 class_1465fb480
#define s_14527baa0_34 class_1465fb480
#define s_14527b590_32 class_1465fb960

struct class_1461dc790;
struct class_1466c7160;
struct s_1400b3550_1;
struct s_140447ab0_1;
struct s_14018e5b0_0;
struct s_140005a50_0;
struct s_14007b770_0;

extern uint32_t g_149e25c3c;

void sub_14527b410(void);
void class_1461dc790__vf2(struct class_1461dc790 *self);
void sub_14527b710(void *a1);
int32_t sub_14527b720(struct class_1461dc790 *a1, struct s_14527b720_1 *a2);
void sub_14527b7a0(struct s_14527b7a0_0 *a1);
void sub_14527b870(struct class_1461dc790 *a1);
void sub_14527b980(struct class_1461dc790 *a1);
void sub_14527baa0(struct class_1461dc790 *a1);
void sub_14527bf10(struct s_1450507e0_0 *a1, void *a2, void *a3);
void sub_14527c020(void);
void sub_14527c360(uint128_t a1, int32_t a2, uint32_t a3);
int8_t sub_14527c380(void *a1, struct s_14527c380_1 *a2, float a3);
void sub_14527c3f0(struct s_14527c3f0_0 *a1, uint32_t a2);
void sub_14527cc90(void *a1);
void sub_14527cca0(void *a1);

#ifdef __cplusplus
}
#endif
