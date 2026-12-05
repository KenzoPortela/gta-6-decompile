#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450ad1d0_1 s_1401ec2b0_34
#define s_1450ad140_0 s_142961200_0
#define s_1450ad1d0_32 s_140001550_32
#define s_1450ad1d0_33 s_140003fc0_33
#define s_1450ad1d0_34 s_140003a10_33
#define s_1450ad1d0_35 s_140003a10_33
#define s_1450ad1d0_36 s_140040120_33
#define s_1450ad1d0_37 s_140003a10_33
#define s_1450ad1d0_38 s_140003a10_33
#define s_1450ad1d0_39 s_140003a10_33
#define s_1450ad1d0_40 s_140040120_33
#define s_1450ad1d0_41 s_140003a10_33
#define s_1450ad7f0_32 s_140001550_32
#define s_1450ad7f0_33 s_140003a10_33
#define s_1450ad850_32 s_140001550_32
#define s_1450ad850_33 s_140003a10_33
#define s_1450ad8d0_32 s_140001550_32
#define s_1450ad8d0_33 s_140003a10_33
#define s_1450ad960_32 s_140001550_32
#define s_1450ad960_33 s_140003a10_33
#define s_1450ad9f0_32 s_140001550_32
#define s_1450ad9f0_33 s_140003a10_33
#define s_1450ada80_32 s_140001550_32
#define s_1450ada80_33 s_140003a10_33
#define s_1450adb10_32 s_140001550_32
#define s_1450adb10_33 s_140003a10_33
#define s_1450adba0_32 s_140001550_32
#define s_1450adba0_33 s_140003a10_33

struct s_1450ad1d0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450ad1d0_0) == 48, "");

struct s_142961200_0;
struct s_1450ad1d0_0;
struct s_1401ec2b0_34;

extern uint32_t g_147c24d24;
extern uint32_t g_147c24d28;
extern uint32_t g_147c24d2c;
extern uint32_t g_147c24d34;
extern uint32_t g_147c24d38;
extern uint32_t g_147c24d3c;

float sub_1450ad140(struct s_1450ad140_0 *a1, struct s_1450ad1d0_1 *a2);
uint64_t sub_1450ad1d0(struct s_1450ad1d0_0 *a1, struct s_1450ad1d0_1 *a2);
void sub_1450ad790(void *a1, void *a2, uint32_t a3);
void sub_1450ad7d2(void);
uint64_t sub_1450ad7e0(uint32_t a1);
void sub_1450ad7f0(void *a1, void *a2);
void sub_1450ad850(void *a1, void *a2);
void sub_1450ad8d0(void *a1, void *a2);
void sub_1450ad960(void *a1, void *a2);
void sub_1450ad9f0(void *a1, void *a2);
void sub_1450ada80(void *a1, void *a2);
void sub_1450adb10(void *a1, void *a2);
void sub_1450adba0(void *a1, void *a2);
uint64_t sub_1450adc30(uint32_t a1);

#ifdef __cplusplus
}
#endif
