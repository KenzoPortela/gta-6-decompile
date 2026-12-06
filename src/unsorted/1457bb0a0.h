#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457bb0a0_32 s_1400016d0_33
#define s_1457bbc90_32 s_1400016d0_33
#define s_1457bb0a0_37 s_14002cd70_0
#define s_1457bb0a0_42 s_14002cd70_0
#define s_1457bb0a0_44 s_14002cd70_0
#define s_1457bb0a0_46 s_14002cd70_0
#define s_1457bbc90_35 s_14002cd70_0
#define s_1457bbc90_39 s_14002cd70_0
#define s_1457bb0a0_38 s_14044cb70_0
#define s_1457bb0a0_39 s_140483440_34
#define s_1457bb0a0_35 s_1403520a0_39
#define s_1457bb0a0_40 s_14050c850_32
#define s_1457bbc90_33 s_1403520a0_39
#define s_1457bbc90_36 s_140003340_34
#define s_1457bbc90_37 s_140003340_34

struct s_1457bb0a0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bb0a0_33) == 4592, "");
struct s_1457bb0a0_34 {
    uint8_t _pad_0x0[9378];
    uint8_t f0x24a2_8;
    uint8_t _pad_0x24a3[713];
    uint8_t f0x276c_8;
    uint8_t _pad_0x276d[179];
    union { uint32_t f0x2820_32; float f0x2820_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457bb0a0_34) == 10276, "");
#define s_1457bb0a0_36 class_14653e240
#define s_1457bb0a0_41 class_14653e240
#define s_1457bb0a0_43 class_14653e240
#define s_1457bb0a0_45 class_14653e240
#define s_1457bbc90_34 class_14653e240
#define s_1457bbc90_38 class_14653e240
#define s_1457bb0a0_0 class_1466d7820
#define s_1457bbc90_0 class_1466d7820

struct class_1466d7820;

uint64_t sub_1457bb0a0(struct class_1466d7820 *a1, uint128_t a2);
uint64_t sub_1457bbc90(struct class_1466d7820 *a1, float a2);

#ifdef __cplusplus
}
#endif
