#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145065ec0_0 s_1401a1530_0
#define s_145066330_0 s_1401a1530_0
#define s_145066400_0 s_1401a1530_0
#define s_145067ea0_0 s_1401a1530_0
#define s_145068070_0 s_1401a1530_0
#define s_145065a00_3 s_140cf3750_1
#define s_1450660f0_1 s_140cf3750_1
#define s_145065a00_32 s_14122a650_0
#define s_145065a00_33 s_140764370_33
#define s_145065ec0_32 s_140b22650_33
#define s_145065ec0_33 s_140b22650_33
#define s_1450662a0_1 s_14007c4d0_32
#define s_144e16b10_0 s_1401a1530_0
#define s_144e16b10_3 s_144e16900_32
#define s_144e16900_32 s_1400df830_33
#define s_140cf3750_1 s_14001cf40_32

struct s_145065ec0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145065ec0_1) == 20, "");
struct s_145065ec0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[288];
    uint8_t f0x1ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145065ec0_34) == 430, "");
struct s_145066330_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145066330_1) == 124, "");
#define s_1450660f0_32 class_146696f80
#define s_1450661f0_0 class_146696f80
#define s_145065a00_0 class_14669ab70

struct s_1401a1530_0;
struct s_1400df830_33;
#define s_145065a00_0 class_14669ab70
struct class_14669ab70;
struct s_14001cf40_32;
struct s_1401a1530_0;
struct s_145065ec0_1;
struct s_14001cf40_32;
#define s_1450661f0_0 class_146696f80
struct class_146696f80;
struct s_14007c4d0_32;
struct s_1401a1530_0;
struct s_145066330_1;
struct s_1401a1530_0;
struct s_1401a1530_0;
struct s_1401a1530_0;

uint64_t sub_145065a00(struct s_145065a00_0 *a1, uint32_t a2, struct s_145065ec0_1 *a3, struct s_145065a00_3 *a4, uint64_t a5);
void sub_145065eb0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2);
void sub_145065ec0(struct s_145065ec0_0 *a1, struct s_145065ec0_1 *a2);
void sub_1450660f0(struct s_145066400_0 *a1, struct s_1450660f0_1 *a2);
void sub_1450661f0(struct s_1450661f0_0 *a1, uint32_t a2, void *a3);
void *sub_145066270(void *a1, void *a2, uint32_t a3);
uint64_t sub_1450662a0(struct s_145066400_0 *a1, struct s_1450662a0_1 *a2, void *a3);
void sub_145066330(struct s_145066330_0 *a1, struct s_145066330_1 *a2);
uint64_t sub_145066400(struct s_145066400_0 *a1, void *a2, uint8_t a3);
uint64_t sub_145067ea0(struct s_145067ea0_0 *a1);
uint64_t sub_145067ef0(uint128_t a1);
int64_t sub_145067f70(struct s_144e16b10_0 *a1, void *a2, void *a3, struct s_144e16b10_3 *a4);
void sub_145067fc0(void *a1, void *a2);
void sub_145068070(struct s_145068070_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
