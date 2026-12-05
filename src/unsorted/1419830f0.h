#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419830f0_1 s_1400016d0_33
#define s_1419830f0_3 s_1400016d0_33
#define s_1419830f0_33 s_140001440_34
#define s_1419830f0_34 s_1401b17f0_34
#define s_1419830f0_35 s_140001440_34
#define s_1419830f0_36 s_14000b8b0_2
#define s_1419830f0_39 s_14001a900_33
#define s_1419830f0_40 s_140064f50_34
#define s_1419830f0_41 s_140001550_33
#define s_1419830f0_42 s_14001a900_33
#define s_1419830f0_43 s_140064f50_34
#define s_1419830f0_44 s_140001550_33
#define s_1419830f0_45 s_14000b5b0_33
#define s_1419830f0_46 s_14000b5b0_33
#define s_1419830f0_47 s_140004ce0_1

struct s_1419830f0_2 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[56];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419830f0_2) == 146, "");
struct s_1419830f0_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419830f0_32) == 48, "");
struct s_1419830f0_37 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419830f0_37) == 4256, "");
struct s_1419830f0_38 {
    uint8_t _pad_0x0[1504];
    uint32_t f0x5e0_32;
    uint32_t f0x5e4_32;
    uint8_t _pad_0x5e8[5];
    uint8_t f0x5ed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419830f0_38) == 1518, "");

struct s_1400016d0_33;
struct s_1419830f0_2;
struct s_1400016d0_33;

extern uint32_t g_148765a84;

int32_t sub_1419830f0(uint64_t a1, struct s_1419830f0_1 *a2, struct s_1419830f0_2 *a3, struct s_1419830f0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9);
int8_t sub_1419837e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
