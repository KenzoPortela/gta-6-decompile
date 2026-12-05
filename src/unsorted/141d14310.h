#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d14710_33 s_1400016d0_33
#define s_141d14510_0 s_1401013c0_1
#define s_141d14510_2 s_1401013c0_1
#define s_141d14710_0 s_1401013c0_1
#define s_141d14710_2 s_1401013c0_1
#define s_141d14710_34 s_1401013c0_1
#define s_141d14880_34 s_1416a3030_0
#define s_141d14310_1 s_1402da0c0_46
#define s_141d14470_0 s_1402da0c0_46
#define s_141d14470_3 s_1402da0c0_46
#define s_141d14710_3 s_141d14510_3
#define s_141d14880_32 s_141d14510_3
#define s_141d14510_32 s_14000b5b0_33
#define s_141d14510_33 s_140001440_32
#define s_141d14510_34 s_140003c30_33
#define s_141d14710_32 s_140001440_32
#define s_141d14880_1 s_1402da0c0_46
#define s_141d14880_33 s_1400947e0_0
#define s_141d14880_35 s_1400ca9a0_35
#define s_141d14880_36 s_140100070_33
#define s_141d14880_37 s_1402969b0_46
#define s_141d14880_38 s_14001a900_33
#define s_141d14880_39 s_14016a190_32
#define s_141d14880_40 s_140001440_34
#define s_145224ba0_1 s_1400016d0_33
#define s_1454c4680_0 s_1400016d0_33

struct s_141d14510_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[12];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[20];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[2];
            uint8_t f0x73_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d14510_3) == 116, "");

struct s_1402da0c0_46;
struct s_1402da0c0_46;
struct s_1402da0c0_46;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_141d14510_3;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_141d14510_3;
struct s_1402da0c0_46;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1499f7480;

int32_t sub_141d14310(void *a1, struct s_141d14310_1 *a2, struct s_145224ba0_1 *a3, struct s_141d14510_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int8_t sub_141d14470(struct s_141d14470_0 *a1, struct s_1454c4680_0 *a2, struct s_1454c4680_0 *a3, struct s_141d14470_3 *a4);
uint64_t sub_141d14510(struct s_141d14510_0 *a1, struct s_145224ba0_1 *a2, struct s_141d14510_2 *a3, struct s_141d14510_3 *a4, uint64_t a5);
uint64_t sub_141d14710(struct s_141d14710_0 *a1, struct s_145224ba0_1 *a2, struct s_141d14710_2 *a3, struct s_141d14710_3 *a4, uint64_t a5);
int32_t sub_141d14880(uint64_t a1, struct s_141d14880_1 *a2, uint64_t a3, struct s_141d14710_2 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
