#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e4a60_0 s_1400016d0_33
#define s_1440e4b60_0 s_1400016d0_33
#define s_1440e4d60_0 s_1400016d0_33
#define s_1440e4d60_35 s_14154c5b0_0
#define s_1440e4870_0 s_1400fabc0_32
#define s_1440e48c0_1 s_1400044d0_32
#define s_1440e48c0_2 s_1400044d0_32
#define s_1440e49b0_1 s_1400044d0_32
#define s_1440e4b60_1 s_1400044d0_32
#define s_1440e4d60_32 s_14000bb80_34
#define s_1440e4d60_33 s_140001830_35
#define s_1440e4d60_34 s_1401774e0_33
#define s_1440e4d60_36 s_1400095a0_32
#define s_1440e4d60_37 s_1404771d0_35
#define s_1440e4d60_38 s_1400fabc0_32
#define s_1440e51d0_0 s_1400044d0_32
#define s_1440e5260_32 s_14000bb80_34
#define s_1440e5260_33 s_140001830_35
#define s_1440e5260_34 s_1400dd220_37
#define s_1400d0320_1 s_1400016d0_33

struct s_1440e4a60_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e4a60_1) == 28, "");

struct s_1400016d0_33;
#define s_14038d8d0_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400fabc0_32;
struct s_1400044d0_32;
struct s_1400044d0_32;
struct s_1400044d0_32;
struct s_1400016d0_33;
struct s_1440e4a60_1;
struct s_1400016d0_33;
struct s_1400044d0_32;
struct s_1400016d0_33;
struct s_1400044d0_32;

extern uint32_t g_149aa3544;
extern uint8_t g_149aa3548[];
extern uint8_t g_149aa3564[];
extern uint8_t g_149aa3568[];
extern uint32_t g_149aa356c;
extern uint8_t g_149aa3570[];
extern uint8_t g_149aa3574[];
extern uint32_t g_149aa3578;

float sub_1440e47b0(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);
uint64_t sub_1440e4840(uint128_t a1);
int8_t sub_1440e4870(struct s_1440e4870_0 *a1);
uint128_t sub_1440e48c0(void *a1, struct s_1440e48c0_1 *a2, struct s_1440e48c0_2 *a3, uint128_t a4);
uint128_t sub_1440e4910(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5);
uint128_t sub_1440e49b0(void *a1, struct s_1440e49b0_1 *a2, void *a3, uint32_t a4, uint32_t a5);
int8_t sub_1440e4a60(struct s_1440e4a60_0 *a1, struct s_1440e4a60_1 *a2);
float sub_1440e4ad0(struct s_14038d8d0_0 *a1, uint32_t a2);
int8_t sub_1440e4b00(struct s_14038d8d0_0 *a1, uint32_t a2, uint8_t a3, float a4);
int32_t sub_1440e4b60(struct s_1440e4b60_0 *a1, struct s_1440e4b60_1 *a2);
uint128_t sub_1440e4cb0(void *a1, void *a2, void *a3, float a4);
uint128_t sub_1440e4d40(void *a1, void *a2, float a3);
int32_t sub_1440e4d60(struct s_1440e4d60_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);
float sub_1440e51d0(struct s_1440e51d0_0 *a1, void *a2, void *a3);
int8_t sub_1440e5260(struct s_1400d0320_1 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
