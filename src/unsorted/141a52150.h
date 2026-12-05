#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a52150_32 s_1400016d0_33
#define s_141a528d0_1 s_1400016d0_33
#define s_141a52b80_0 s_1400016d0_33
#define s_141a52d90_32 s_1400016d0_33
#define s_141a529f0_34 s_14011d5f0_0
#define s_141a52150_49 s_140225b60_0
#define s_141a529f0_33 s_140225b60_0
#define s_141a52150_1 s_1402529b0_3
#define s_141a52b80_3 s_141a52150_2
#define s_141a529f0_0 s_141a52150_33
#define s_141a52150_35 s_1400065c0_32
#define s_141a52150_37 s_1400065c0_32
#define s_141a52150_39 s_1400065c0_32
#define s_141a52150_41 s_1400065c0_32
#define s_141a52150_43 s_1400065c0_32
#define s_141a52150_44 s_140001550_33
#define s_141a52150_46 s_140001550_33
#define s_141a52150_47 s_1400856c0_33
#define s_141a52150_48 s_140001550_33
#define s_141a52150_50 s_140001440_34
#define s_141a52150_51 s_14006ba10_33
#define s_141a528d0_32 s_140422260_33
#define s_141a528d0_33 s_140385840_32
#define s_141a529f0_32 s_1400856c0_33
#define s_141a529f0_35 s_14014a8e0_49
#define s_141a529f0_36 s_1400dbe70_16
#define s_141a52b80_2 s_140005a50_0
#define s_141a52b80_32 s_140422260_33
#define s_141a52d90_33 s_14001b020_1
#define s_141a52d90_34 s_140006c10_32
#define s_141a52fe0_3 s_140051d40_34
#define s_141a52fe0_32 s_140080650_33
#define s_141a52fe0_33 s_1400019e0_34
#define s_141a52fe0_34 s_14000b5b0_33
#define s_141a52fe0_35 s_1400019e0_34
#define s_141a52fe0_36 s_14000b830_32

struct s_141a52150_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_2) == 32, "");
struct s_141a52150_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[82];
    uint8_t f0x62_8;
    uint8_t _pad_0x63[37];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_33) == 152, "");
struct s_141a52150_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_34) == 16, "");
struct s_141a52150_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_36) == 16, "");
struct s_141a52150_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_38) == 16, "");
struct s_141a52150_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_40) == 16, "");
struct s_141a52150_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52150_42) == 16, "");
struct s_141a528d0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[48];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a528d0_0) == 113, "");
struct s_141a529a0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a529a0_32) == 232, "");
struct s_141a529a0_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a529a0_33) == 276, "");
struct s_141a52fe0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a52fe0_1) == 49, "");
#define s_141a52150_45 class_1463e5de0

struct class_146336f90;
struct s_1402529b0_3;
struct s_141a52150_2;
struct s_141a528d0_0;
struct s_1400016d0_33;
struct s_141a52150_33;
struct s_1400016d0_33;
struct s_140005a50_0;
struct s_141a52150_2;
struct s_141a52fe0_1;
struct s_140051d40_34;

extern const uint8_t g_1465fc324[];
extern uint64_t g_149e48c38;
extern uint32_t g_14aaec044;

uint64_t sub_141a528a0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4);
int8_t sub_141a528d0(struct s_141a528d0_0 *a1, struct s_141a528d0_1 *a2, uint32_t a3);
void *sub_141a529a0(uint32_t a1, void *a2, uint32_t a3);
void sub_141a529f0(struct s_141a529f0_0 *a1, uint32_t a2, uint128_t a3);
void sub_141a52b80(struct s_141a52b80_0 *a1, uint32_t a2, struct s_141a52b80_2 *a3, struct s_141a52b80_3 *a4);
void sub_141a52d50(void *a1, uint32_t a2, uint8_t a3);
void sub_141a52d90(void *a1);
void sub_141a52fe0(void *a1, struct s_141a52fe0_1 *a2, void *a3, struct s_141a52fe0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
