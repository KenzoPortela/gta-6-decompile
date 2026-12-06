#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447a6570_33 s_1400016d0_33
#define s_1447a70e0_32 s_1400016d0_33
#define s_1447a6570_32 s_140013e80_0
#define s_1447a6de0_35 s_14002cd70_0
#define s_1447a6570_1 s_1402529b0_3
#define s_1447a70e0_0 s_1402529b0_3
#define s_1447a70e0_36 s_14111dea0_0
#define s_1447a6570_2 s_141a52150_2
#define s_1447a70e0_1 s_1447a6570_2
#define s_1447a6570_35 s_1400065c0_32
#define s_1447a6570_37 s_1400065c0_32
#define s_1447a6570_39 s_140245e50_32
#define s_1447a6570_42 s_140002320_36
#define s_1447a6de0_32 s_140001440_32
#define s_1447a70e0_33 s_1400e7bc0_33
#define s_1447a70e0_35 s_140245e50_32

struct s_1447a6570_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6570_34) == 16, "");
struct s_1447a6570_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6570_36) == 16, "");
struct s_1447a6570_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6570_38) == 24, "");
struct s_1447a6570_40 {
    uint8_t _pad_0x0[4928];
    uint32_t f0x1340_32;
    uint8_t _pad_0x1344[678];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6570_40) == 5617, "");
struct s_1447a6570_41 {
    uint8_t _pad_0x0[3961];
    uint8_t f0xf79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6570_41) == 3962, "");
struct s_1447a6de0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[28];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6de0_0) == 84, "");
struct s_1447a6de0_34 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[130];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a6de0_34) == 160, "");
struct s_1447a70e0_34 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[48];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[7];
    uint32_t f0x11a0_32;
    uint8_t _pad_0x11a4[236];
    union { uint32_t f0x1290_32; float f0x1290_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447a70e0_34) == 4756, "");
#define s_1447a6de0_33 class_14653e240

struct s_1402529b0_3;
struct s_141a52150_2;
struct s_1447a6de0_0;
struct s_1402529b0_3;
struct s_141a52150_2;

extern uint64_t g_149e49738;

uint64_t class_14667a060__vf6(uint64_t a1, struct s_1447a6570_1 *a2, struct s_1447a6570_2 *a3);
void sub_1447a6de0(struct s_1447a6de0_0 *a1);
void sub_1447a70e0(struct s_1447a70e0_0 *a1, struct s_1447a70e0_1 *a2);
int8_t sub_1447a7520(uint32_t a1);

#ifdef __cplusplus
}
#endif
