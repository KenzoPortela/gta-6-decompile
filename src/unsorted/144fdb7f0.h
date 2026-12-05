#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fdbd90_34 s_1400d0610_32
#define s_144fdccd0_0 s_1400d0610_32
#define s_144fdd1c0_0 s_1400d0610_32
#define s_144fdd360_2 s_1400d0610_32
#define s_144fdd5f0_0 s_1400d0610_32
#define s_144fdb7f0_2 s_1401134e0_2
#define s_144fdb7f0_3 s_140055dd0_32
#define s_144fdbc60_2 s_1407815e0_36
#define s_144fdbd10_2 s_14005bce0_47
#define s_144fdbd10_32 s_140040480_32
#define s_144fdbd90_32 s_14010f240_34
#define s_144fdc3b0_33 s_14000b810_32
#define s_144fdc3b0_34 s_140780650_35
#define s_144fdcb20_32 s_1400699b0_34
#define s_144fdd2a0_1 s_140005a50_0
#define s_144fdd2a0_2 s_140005a50_0
#define s_144fdd2a0_32 s_14111fd70_0
#define s_144fdd360_3 s_1408f5b50_3
#define s_144fdd360_32 s_14077f0f0_33
#define s_144fdd360_33 s_14077f0f0_35
#define s_144fddcd0_32 s_1401bd830_32

struct s_144fdb7f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1072];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[40];
    union { uint32_t f0x488_32; float f0x488_f32; };
    uint8_t _pad_0x48c[3];
    uint8_t f0x48f_8;
    uint8_t _pad_0x490[1];
    uint8_t f0x491_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdb7f0_0) == 1170, "");
struct s_144fdb7f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[6];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdb7f0_32) == 40, "");
struct s_144fdbd10_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdbd10_3) == 16, "");
struct s_144fdbd90_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdbd90_33) == 65, "");
struct s_144fdc3b0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1096];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[29];
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[2];
    uint8_t f0x490_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdc3b0_0) == 1169, "");
struct s_144fdcb20_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[16];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdcb20_16) == 376, "");
struct s_144fdd2a0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[1];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fdd2a0_0) == 48, "");
#define s_144fdc3b0_32 class_14667b160

struct class_14667c1b0;
struct s_144fdb7f0_0;
struct s_1401134e0_2;
struct s_140055dd0_32;
struct s_1407815e0_36;
struct s_14005bce0_47;
struct s_144fdbd10_3;
struct s_144fdc3b0_0;
struct s_1400d0610_32;
struct s_1400d0610_32;
struct s_144fdd2a0_0;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1400d0610_32;
struct s_1408f5b50_3;
struct s_1400d0610_32;

extern const uint8_t g_146622d30[];

int32_t sub_144fdb7f0(struct s_144fdb7f0_0 *a1, void *a2, struct s_144fdb7f0_2 *a3, struct s_144fdb7f0_3 *a4);
int8_t sub_144fdbc30(void *a1, void *a2, struct s_144fdbc60_2 *a3, void *a4, uint64_t a5);
int8_t sub_144fdbc60(uint64_t a1, void *a2, struct s_144fdbc60_2 *a3, void *a4, uint64_t a5);
void sub_144fdbd10(void *a1, void *a2, struct s_144fdbd10_2 *a3, struct s_144fdbd10_3 *a4);
void sub_144fdbd90(uint64_t a1, void *a2);
int32_t sub_144fdc3b0(struct s_144fdc3b0_0 *a1, struct s_144fdd5f0_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int8_t sub_144fdcb10(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
int8_t sub_144fdcb20(uint64_t a1, uint8_t a2);
int32_t sub_144fdccd0(struct s_144fdccd0_0 *a1, void *a2, struct class_14667c1b0 *a3, void *a4);
int32_t sub_144fdd1c0(struct s_144fdd1c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144fdd2a0(struct s_144fdd2a0_0 *a1, struct s_144fdd2a0_1 *a2, struct s_144fdd2a0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_144fdd360(void *a1, void *a2, struct s_144fdd360_2 *a3, struct s_144fdd360_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_144fdd5f0(struct s_144fdd5f0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_144fddcd0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
