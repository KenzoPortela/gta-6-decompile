#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f16170_33 s_1400016d0_33
#define s_142f160a0_32 s_140003340_34
#define s_142f16100_1 s_14031f560_33
#define s_142f16100_32 s_140003340_34
#define s_142f16170_32 s_140003340_34
#define s_142f162b0_32 s_142b043f0_32
#define s_142f162b0_33 s_140003340_34
#define s_142f163d0_0 s_140040120_33
#define s_142f164b0_1 s_1400554e0_0
#define s_142f164c0_3 s_14006be10_32
#define s_142f164c0_34 s_140b0b460_36

struct s_142f16350_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f16350_32) == 32, "");
struct s_142f164c0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[3];
    uint8_t f0x157_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f164c0_0) == 344, "");
struct s_142f164c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f164c0_32) == 32, "");
struct s_142f164c0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f164c0_33) == 32, "");

struct class_14639aa60;
struct class_14639c870;
struct class_1463a78c0;
struct s_14031f560_33;
struct s_140040120_33;
struct s_1400554e0_0;
struct s_14006be10_32;

void sub_142f16350(void *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_142f163c0(struct s_142f163d0_0 *a1, void *a2);
void sub_142f163d0(struct s_142f163d0_0 *a1, void *a2, void *a3);
uint64_t sub_142f164b0(void *a1, struct s_142f164b0_1 *a2);

#ifdef __cplusplus
}
#endif
