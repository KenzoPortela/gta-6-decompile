#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449becd0_33 s_1400016d0_33
#define s_1449bee60_33 s_1400016d0_33
#define s_1449bfbc0_40 s_1400016d0_33
#define s_1449c08f0_33 s_1400016d0_33
#define s_1449becd0_0 s_1401774e0_36
#define s_1449bee60_0 s_1401774e0_36
#define s_1449c08f0_0 s_1401774e0_36
#define s_1449c0af0_0 s_1401774e0_36
#define s_1449c0ed0_0 s_1401774e0_36
#define s_1449bf130_37 s_142f53680_0
#define s_1449be950_33 s_140001440_32
#define s_1449be9c0_32 s_1402f7630_32
#define s_1449be9c0_34 s_1400f3720_51
#define s_1449bec80_32 s_140051d40_34
#define s_1449becd0_34 s_140001440_32
#define s_1449becd0_35 s_140050480_35
#define s_1449bee60_34 s_14016c040_32
#define s_1449bf130_32 s_14018aa50_32
#define s_1449bfbc0_41 s_1449bf130_33
#define s_1449bf130_38 s_140004850_16
#define s_1449bf130_39 s_14000b830_32
#define s_1449bf130_40 s_1402c4000_34
#define s_1449bf130_41 s_1400f3720_51
#define s_1449bf130_42 s_140003340_34
#define s_1449bf130_43 s_140080cb0_32
#define s_1449bfbc0_32 s_14018aa50_32
#define s_1449bfbc0_34 s_1400856c0_33
#define s_1449bfbc0_35 s_140003340_34
#define s_1449bfbc0_36 s_140080cb0_32
#define s_1449bfbc0_37 s_1400856c0_33
#define s_1449bfbc0_38 s_140003340_34
#define s_1449bfbc0_39 s_140080cb0_32
#define s_1449bfbc0_42 s_1402c4000_34
#define s_1449bfbc0_43 s_1400f3720_51
#define s_1449bfbc0_44 s_140001440_32
#define s_1449bfbc0_45 s_140050480_35
#define s_1449bfbc0_46 s_140082520_32
#define s_1449c08f0_34 s_1400f3720_51
#define s_1449c08f0_35 s_140001440_32
#define s_1449c0ad0_0 s_1431face0_44
#define s_1449c0cc0_32 s_14000a690_32
#define s_1449c0ed0_32 s_140001440_34
#define s_1449c14a0_32 s_14003aff0_32
#define s_1449c1570_32 s_14000a5e0_32

struct s_1449bf130_33 {
    uint8_t _pad_0x0[984];
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[4];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[4];
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449bf130_33) == 1004, "");
struct s_1449bf130_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449bf130_36) == 40, "");
#define s_1449be950_32 class_1461f7650
#define s_1449be9c0_33 class_1461f7650
#define s_1449bedd0_32 class_1461f7650
#define s_1449bf130_34 class_1461f7650
#define s_1449bf130_35 class_1461f7650
#define s_1449bfbc0_33 class_1461f7650
#define s_1449c0ed0_33 class_1461f7650
#define s_1449c14a0_1 class_1461f7650
#define s_1449c08f0_32 class_14632f570
#define s_1449becd0_32 class_146628a10
#define s_1449bee60_32 class_146628a10
#define s_1449c06c0_32 class_146628a10
#define s_1449be9c0_0 class_1466ae430
#define s_1449bedd0_0 class_1466ae430
#define s_1449bf130_0 class_1466ae430
#define s_1449bfbc0_0 class_1466ae430
#define s_1449c14a0_0 class_1466ae430

struct class_1466ae430;
struct s_1431face0_44;
#define s_1449c14a0_1 class_1461f7650
struct class_1461f7650;

extern const uint8_t g_1461833e8[];

void sub_1449be9c0(struct class_1466ae430 *a1);
void *sub_1449bec80(struct class_1466ae430 *a1);
void sub_1449becd0(struct class_1466ae430 *a1);
uint128_t sub_1449bedd0(struct class_1466ae430 *a1);
void sub_1449bee60(struct class_1466ae430 *a1);
uint64_t sub_1449bf130(struct class_1466ae430 *a1);
void sub_1449bfbc0(struct class_1466ae430 *a1);
void sub_1449c06c0(struct class_1466ae430 *a1);
uint64_t sub_1449c08f0(struct class_1466ae430 *a1);
int8_t sub_1449c0ad0(struct s_1449c0ad0_0 *a1, uint32_t a2);
void sub_1449c0af0(struct class_1466ae430 *a1);
void sub_1449c0cc0(struct class_1466ae430 *a1, void *a2, float a3, float a4, uint32_t a5);
void sub_1449c0ed0(struct class_1466ae430 *a1, void *a2, float a3, float a4, uint32_t a5);
float sub_1449c1400(void *a1, void *a2);
float sub_1449c1430(void *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);
void sub_1449c14a0(struct class_1466ae430 *a1, struct s_1449c14a0_1 *a2);
int8_t sub_1449c1570(struct class_1466ae430 *a1);
float sub_1449c15d0(void *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
