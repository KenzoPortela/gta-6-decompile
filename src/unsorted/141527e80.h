#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141528b80_1 s_1400016d0_33
#define s_141528e10_1 s_1400016d0_33
#define s_141528eb0_33 s_1400016d0_33
#define s_141527e80_0 s_1402720a0_2
#define s_141527fa0_0 s_141527f50_0
#define s_141528130_0 s_141527f50_0
#define s_141528420_0 s_141527f50_0
#define s_1415286d0_0 s_141527f50_0
#define s_141528aa0_0 s_141527f50_0
#define s_141528d10_0 s_141527f50_0
#define s_141528eb0_0 s_141527f50_0
#define s_141527f80_0 s_14018f440_32
#define s_141528130_32 s_140001440_34
#define s_141528130_33 s_140001440_34
#define s_141528130_34 s_1400cb5a0_35
#define s_141528130_35 s_140566190_32
#define s_141528370_32 s_140004ce0_1
#define s_141528370_33 s_140921490_32
#define s_141528370_34 s_14089ba40_42
#define s_141528370_35 s_140013a90_34
#define s_141528420_32 s_140001550_32
#define s_141528420_33 s_140001440_34
#define s_141528420_34 s_1400cb5a0_35
#define s_141528420_35 s_140003a10_33
#define s_141528730_32 s_140004ce0_1
#define s_141528730_33 s_1400c87d0_33
#define s_141528810_32 s_140001440_34
#define s_141528890_32 s_140004ce0_1
#define s_141528890_34 s_1405fdec0_35
#define s_141528940_32 s_140004ce0_1
#define s_141528940_33 s_1400c87d0_33
#define s_141528940_34 s_140013a90_34
#define s_141528a70_0 s_14047fab0_32
#define s_141528a70_1 s_14047fab0_32
#define s_141528aa0_1 s_14030c430_0
#define s_141529360_1 s_141528aa0_1
#define s_141528aa0_32 s_140004ce0_1
#define s_141528aa0_33 s_140004ce0_1
#define s_141528b80_0 s_140007b80_0
#define s_141528d10_32 s_140004ce0_1
#define s_141528e10_0 s_140007b80_0
#define s_141528eb0_32 s_140001440_34
#define s_141528eb0_34 s_14050e400_32
#define s_141528eb0_35 s_140500370_38
#define s_141528eb0_38 s_141528eb0_36
#define s_141528eb0_39 s_141528eb0_37
#define s_141529330_0 s_14006a130_0
#define s_141529360_33 s_14020bbd0_32
#define s_1408a17a0_1 s_1400016d0_33
#define s_141322ba0_1 s_14045dc30_0

struct s_141527f50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[24];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[23];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[20];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[52];
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[40];
            union { uint32_t f0x12c_32; float f0x12c_f32; };
            union { uint32_t f0x130_32; float f0x130_f32; };
            uint8_t _pad_0x134[12];
            uint8_t f0x140_8;
            uint8_t _pad_0x141[3];
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
            union { uint32_t f0x164_32; float f0x164_f32; };
            union { uint32_t f0x168_32; float f0x168_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141527f50_0) == 364, "");
struct s_141528420_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6232];
    uint64_t f0x1868_64;
    uint64_t f0x1870_64;
    uint64_t f0x1878_64;
    uint64_t f0x1880_64;
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528420_36) == 6288, "");
struct s_141528730_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[44];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[156];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528730_0) == 340, "");
struct s_141528890_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528890_33) == 1016, "");
struct s_141528d10_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528d10_1) == 16, "");
struct s_141528eb0_36 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[377];
    uint8_t f0x441_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528eb0_36) == 1090, "");
struct s_141528eb0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1508];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141528eb0_37) == 1624, "");
struct s_141529360_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[676];
    uint64_t f0x2a8_64;
    uint16_t f0x2b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141529360_32) == 690, "");
#define s_141528420_37 class_1463037c0

struct s_1400016d0_33;
struct s_14045dc30_0;
struct s_1402720a0_2;
struct s_141527f50_0;
struct s_14018f440_32;
struct s_141527f50_0;
struct s_141527f50_0;
struct s_141527f50_0;
struct s_141527f50_0;
struct s_141528730_0;
struct s_14047fab0_32;
struct s_14047fab0_32;
struct s_141527f50_0;
struct s_14030c430_0;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_141527f50_0;
struct s_141528d10_1;
struct s_140007b80_0;
struct s_1400016d0_33;
struct s_141527f50_0;
struct s_14006a130_0;
struct s_14030c430_0;

extern uint64_t g_147612ca0;
extern uint8_t g_147612ca8[];
extern uint8_t g_148767358;
extern uint8_t g_14876735c[];
extern uint32_t g_148767370;
extern uint8_t g_148767374[];
extern uint8_t g_148767378[];
extern uint8_t g_14876737c[];
extern uint8_t g_148767380[];
extern uint32_t g_1487673a4;
extern uint32_t g_1487673a8;
extern uint32_t g_1487673b8;
extern uint32_t g_1487673bc;
extern uint32_t g_1487673c8;

int32_t sub_141527e80(struct s_141527e80_0 *a1, uint32_t a2, uint32_t a3);
void sub_141527f50(struct s_141527f50_0 *a1);
void sub_141527f80(struct s_141527f80_0 *a1);
void sub_141527fa0(struct s_141527fa0_0 *a1);
int32_t sub_141528130(struct s_141528130_0 *a1);
int8_t sub_141528370(uint32_t a1);
void sub_141528420(struct s_141528420_0 *a1);
int32_t sub_1415286d0(struct s_1415286d0_0 *a1);
void sub_141528730(struct s_141528730_0 *a1);
int32_t sub_141528810(uint32_t a1);
int32_t sub_141528890(uint32_t a1, struct s_141529360_1 *a2, void *a3);
int32_t sub_141528940(uint32_t a1, uint32_t a2);
int8_t sub_141528a20(void *a1, struct s_141528a70_1 *a2, uint32_t a3);
int8_t sub_141528a70(struct s_141528a70_0 *a1, struct s_141528a70_1 *a2);
int32_t sub_141528aa0(struct s_141528aa0_0 *a1, struct s_141528aa0_1 *a2, void *a3, uint32_t a4);
void sub_141528b80(struct s_141528b80_0 *a1, struct s_141528b80_1 *a2, void *a3);
void sub_141528c20(void *a1, struct s_141322ba0_1 *a2, uint16_t a3);
uint32_t sub_141528c30(uint8_t a1, uint8_t a2);
float sub_141528d10(struct s_141528d10_0 *a1, struct s_141528d10_1 *a2, uint8_t a3);
void sub_141528e10(struct s_141528e10_0 *a1, struct s_141528e10_1 *a2, void *a3);
uint64_t sub_141528eb0(struct s_141528eb0_0 *a1);
int8_t sub_141529330(struct s_141529330_0 *a1, uint32_t a2);
int8_t sub_141529360(struct s_1408a17a0_1 *a1, struct s_141529360_1 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
