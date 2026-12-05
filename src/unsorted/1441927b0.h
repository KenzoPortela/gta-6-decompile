#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144192db0_2 s_1400016d0_33
#define s_1441930b0_32 s_1400016d0_33
#define s_1441927b0_32 s_1415ae860_34
#define s_144192c30_32 s_1415ae860_34
#define s_144192db0_32 s_1415ae860_34
#define s_144192db0_33 s_1400095e0_32
#define s_144192db0_34 s_140001440_34
#define s_144192db0_35 s_140004ce0_1
#define s_144192db0_36 s_140082520_32
#define s_144192db0_37 s_140001440_34
#define s_1453ab2d0_0 s_1400016d0_33

struct s_1441927b0_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441927b0_33) == 72, "");
#define s_1441927b0_0 class_1465af680
#define s_144192c30_0 class_1465af680
#define s_144192db0_0 class_1465af680
#define s_144193060_0 class_1465af680
#define s_1441930b0_0 class_1465af680

struct class_1465af680;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1441927b0(struct class_1465af680 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_144192c30(struct class_1465af680 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_144192db0(struct class_1465af680 *a1, void *a2, struct s_144192db0_2 *a3, struct s_1453ab2d0_0 *a4, uint64_t a5, uint64_t a6);
void sub_144193060(struct class_1465af680 *a1, void *a2);
void sub_1441930b0(struct class_1465af680 *a1);

#ifdef __cplusplus
}
#endif
