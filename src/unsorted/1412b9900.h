#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ba500_0 s_14002cd70_36
#define s_1412b9900_0 s_1400919e0_0
#define s_1412ba0f0_0 s_140455ee0_0
#define s_1412b9de0_0 s_1409ab5e0_0
#define s_1412ba0c0_0 s_1409ab5e0_0
#define s_1412b9e20_0 s_1409ab630_0
#define s_1412ba300_0 s_1409ab8e0_0
#define s_1412b9900_1 s_140001550_33
#define s_1412b9900_32 s_140001440_34
#define s_1412b9900_33 s_140036ff0_33
#define s_1412b9e20_32 s_140001550_32
#define s_1412b9e20_33 s_140003a10_33
#define s_1412b9e20_34 s_140003fc0_33
#define s_1412ba300_32 s_1407f30f0_0
#define s_1412ba500_33 s_1400548c0_2
#define s_1412ba500_34 s_1400548c0_2
#define s_1412ba500_35 s_1400548c0_2
#define s_1412ba500_36 s_1400548c0_2
#define s_1412ba500_38 s_1406130f0_32
#define s_1412bac50_32 s_140001440_34
#define s_1409ab8e0_0 s_14075c920_0
#define s_1412bacb0_0 s_140454290_0

struct s_1412b9900_2 {
    uint8_t _pad_0x0[1584];
    uint32_t f0x630_32;
    uint8_t _pad_0x634[104];
    uint32_t f0x69c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9900_2) == 1696, "");
struct s_1412b9e20_1 {
    uint8_t _pad_0x0[1596];
    uint32_t f0x63c_32;
    uint8_t _pad_0x640[81];
    uint8_t f0x691_8;
    uint8_t _pad_0x692[4];
    uint8_t f0x696_8;
    uint8_t _pad_0x697[153];
    uint16_t f0x730_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9e20_1) == 1842, "");
struct s_1412ba0d0_0 {
    uint8_t _pad_0x0[1735];
    uint8_t f0x6c7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba0d0_0) == 1736, "");
struct s_1412ba0f0_1 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[19];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[32];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[396];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[236];
    uint32_t f0x354_32;
    uint8_t _pad_0x358[712];
    uint32_t f0x620_32;
    uint8_t f0x624_8;
    uint8_t _pad_0x625[15];
    uint32_t f0x634_32;
    uint8_t _pad_0x638[100];
    uint32_t f0x69c_32;
    uint8_t _pad_0x6a0[208];
    uint8_t f0x770_8;
    uint8_t _pad_0x771[3];
    uint8_t f0x774_8;
    uint8_t _pad_0x775[3];
    uint64_t f0x778_64;
    uint8_t _pad_0x780[16];
    union { uint32_t f0x790_32; float f0x790_f32; };
    uint8_t f0x794_8;
    uint8_t _pad_0x795[1];
    uint8_t f0x796_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ba0f0_1) == 1943, "");
#define s_1412ba500_32 class_146628a10
#define s_1412ba500_37 class_146628a10

struct s_1410f9b50_0;
struct s_1400919e0_0;
struct s_140001550_33;
struct s_1412b9900_2;
struct s_1409ab5e0_0;
struct s_1409ab630_0;
struct s_1412b9e20_1;
struct s_1409ab5e0_0;
struct s_1412ba0d0_0;
struct s_140455ee0_0;
struct s_1412ba0f0_1;
struct s_14075c920_0;
struct s_14002cd70_36;
struct s_140454290_0;

int32_t sub_1412b9900(struct s_1412b9900_0 *a1, struct s_1412b9900_1 *a2, struct s_1412b9900_2 *a3, struct s_1410f9b50_0 *a4);
int32_t sub_1412b9de0(struct s_1412b9de0_0 *a1, struct s_1412b9e20_1 *a2);
int32_t sub_1412b9e20(struct s_1412b9e20_0 *a1, struct s_1412b9e20_1 *a2);
struct s_1412ba0c0_0 *sub_1412ba0c0(struct s_1412ba0c0_0 *a1, void *a2);
void sub_1412ba0d0(struct s_1412ba0d0_0 *a1, struct s_1412ba0f0_1 *a2);
struct s_1412ba0f0_0 *sub_1412ba0f0(struct s_1412ba0f0_0 *a1, struct s_1412ba0f0_1 *a2);
int32_t sub_1412ba300(struct s_1412ba300_0 *a1, void *a2, void *a3, struct s_1412bacb0_0 *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_1412ba420(struct s_1412ba500_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10);
int32_t sub_1412ba500(struct s_1412ba500_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_1412bac50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
