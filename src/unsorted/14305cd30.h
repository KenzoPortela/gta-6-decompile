#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14305cd30_1 s_1400016d0_33
#define s_14305cf50_1 s_1400016d0_33
#define s_14305d020_1 s_1400016d0_33
#define s_14305d080_1 s_1400016d0_33
#define s_14305d480_1 s_1400016d0_33
#define s_14305d700_1 s_1400016d0_33
#define s_14305d840_32 s_1400016d0_33
#define s_14305d020_0 s_1401774e0_36
#define s_14305d080_0 s_1401774e0_36
#define s_14305d700_0 s_1401774e0_36
#define s_14305d9f0_0 s_1401774e0_36
#define s_14305da40_0 s_1401774e0_36
#define s_14305d8b0_2 s_140341340_1
#define s_14305d480_32 s_14165d6a0_34
#define s_14305d480_33 s_140003340_34
#define s_14305d780_32 s_140384900_34
#define s_14305d970_0 s_140006c10_32
#define s_140fd6b60_0 s_1400016d0_33

struct s_14305da40_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[400];
            uint32_t f0x200_32;
            uint8_t _pad_0x204[248];
            uint8_t f0x2fc_8;
            uint8_t _pad_0x2fd[19];
            uint8_t f0x310_8;
            uint8_t _pad_0x311[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[784];
            uint32_t f0x310_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14305da40_1) == 788, "");
#define s_14305cf50_0 class_1463bf710
#define s_14305d480_0 class_1463bf710
#define s_14305d840_0 class_1463bf710
#define s_14305cd30_32 class_146628a10
#define s_14305d080_32 class_146628a10

struct class_1463bf710;
struct class_1466e1790;
struct s_1400016d0_33;
struct s_141316ce0_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_140006c10_32;

extern uint8_t g_148efebd8;

void sub_14305cd30(struct class_1463bf710 *a1, struct s_14305cd30_1 *a2);
void sub_14305cf50(struct class_1463bf710 *a1, struct s_14305cf50_1 *a2);
void sub_14305d020(struct class_1463bf710 *a1, struct s_14305d020_1 *a2);
void sub_14305d080(struct class_1463bf710 *a1, struct s_14305d080_1 *a2);
void sub_14305d480(struct class_1463bf710 *a1, struct s_14305d480_1 *a2);
void sub_14305d700(struct class_1463bf710 *a1, struct s_14305d700_1 *a2);
int8_t sub_14305d780(uint8_t a1, uint16_t a2, struct s_141316ce0_2 *a3);
void sub_14305d800(void *a1);
void sub_14305d840(struct class_1463bf710 *a1);
void sub_14305d8b0(struct s_140fd6b60_0 *a1, void *a2, struct s_14305d8b0_2 *a3);
uint128_t sub_14305d970(struct s_14305d970_0 *a1, void *a2);
void sub_14305d980(void *a1, struct s_140fd6b60_0 *a2, void *a3);
uint128_t sub_14305d9f0(struct class_1463bf710 *a1, void *a2);
void sub_14305da40(struct class_1463bf710 *a1, struct class_1466e1790 *a2);

#ifdef __cplusplus
}
#endif
