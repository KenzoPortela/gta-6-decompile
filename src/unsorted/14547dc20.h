#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547e340_32 s_1400016d0_33
#define s_14547e8e0_32 s_1400016d0_33
#define s_14547eb80_32 s_1400016d0_33
#define s_14547dc20_32 s_14061b410_0
#define s_14547e340_0 s_140b73e00_0
#define s_14547e560_0 s_140b73e00_0
#define s_14547e690_0 s_140b73e00_0
#define s_14547e8e0_0 s_140b73e00_0
#define s_14547eb80_0 s_140b73e00_0
#define s_14547f230_0 s_140b73e00_0
#define s_14547f600_0 s_140b73e00_0
#define s_14547dc20_33 s_140050480_35
#define s_14547dc20_34 s_1400027a0_34
#define s_14547dc20_35 s_140361870_35
#define s_14547dc20_36 s_1400705e0_33
#define s_14547e020_32 s_1403520a0_34
#define s_14547e020_33 s_14000a6e0_32
#define s_14547e340_34 s_140916bc0_0
#define s_14547e8e0_33 s_140040120_33
#define s_14547eb80_33 s_1405286b0_34
#define s_14547eb80_34 s_140003c30_33
#define s_14547f230_32 s_140475890_33
#define s_14547f600_32 s_14547f230_32
#define s_14547f600_33 s_14000bb80_34
#define s_14547f600_34 s_1400065c0_32

struct s_14547e340_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[40];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547e340_33) == 72, "");
struct s_14547eb20_32 {
    uint8_t _pad_0x0[7380];
    uint32_t f0x1cd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547eb20_32) == 7384, "");
#define s_14547dc20_0 class_14653e240
#define s_14547e020_0 class_14653e240

#define s_14547dc20_0 class_14653e240
struct class_14653e240;
#define s_14547e020_0 class_14653e240
struct class_14653e240;
struct s_140b73e00_0;
struct s_140b73e00_0;
struct s_140b73e00_0;
struct s_140b73e00_0;
struct s_140b73e00_0;
struct s_140b73e00_0;
struct s_140b73e00_0;

uint64_t sub_14547dc20(struct s_14547dc20_0 *a1);
int32_t sub_14547e020(struct s_14547e020_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6);
void sub_14547e340(struct s_14547e340_0 *a1);
void sub_14547e560(struct s_14547e560_0 *a1);
int8_t sub_14547e690(struct s_14547e690_0 *a1);
uint64_t sub_14547e8e0(struct s_14547e8e0_0 *a1);
int8_t sub_14547eb20(uint32_t a1, uint32_t a2);
void sub_14547eb80(struct s_14547eb80_0 *a1);
int32_t sub_14547f230(struct s_14547f230_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_14547f600(struct s_14547f600_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
