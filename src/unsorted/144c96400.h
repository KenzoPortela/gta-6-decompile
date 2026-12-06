#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c96730_3 s_1400016d0_33
#define s_144c96be0_35 s_14002cd70_0
#define s_144c96730_1 s_14016a100_0
#define s_144c96400_32 s_14003d350_38
#define s_144c96400_33 s_1400019e0_34
#define s_144c96400_34 s_14024a040_34
#define s_144c964d0_32 s_14024a040_34
#define s_144c96780_32 s_144c96540_32
#define s_144c96540_33 s_14003d350_38
#define s_144c96540_34 s_1400019e0_34
#define s_144c96780_34 s_14023f840_35
#define s_144c96780_35 s_140001440_34
#define s_144c96780_36 s_140007210_32
#define s_144c96a20_32 s_140001440_34
#define s_144c96be0_32 s_140001440_34
#define s_144c96be0_34 s_140007210_32
#define s_143c4b6b0_0 s_143c4b2b0_1

struct s_144c96540_1 {
    uint8_t _pad_0x0[1084];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[40];
    union { uint32_t f0x468_32; float f0x468_f32; };
    uint8_t _pad_0x46c[42];
    uint8_t f0x496_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96540_1) == 1175, "");
struct s_144c96540_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96540_32) == 106, "");
struct s_144c96780_33 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96780_33) == 28, "");
struct s_144c96a20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96a20_0) == 50, "");
struct s_144c96be0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96be0_0) == 20, "");
struct s_144c96be0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96be0_33) == 16, "");
struct s_144c96be0_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c96be0_36) == 104, "");
#define s_144c96540_0 class_146707380
#define s_144c96780_0 class_146707380

struct class_1466fe660;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_143c4b2b0_1;
struct s_144c96540_1;
struct s_14016a100_0;
struct s_1400016d0_33;
struct s_144c96a20_0;
struct s_144c96be0_0;

uint64_t sub_144c96540(struct class_1466fe660 *a1, struct s_144c96540_1 *a2);
uint64_t sub_144c96730(struct s_143c4b6b0_0 *a1, struct s_144c96730_1 *a2, struct s_140240750_0 *a3, struct s_144c96730_3 *a4);
float sub_144c96780(struct class_1466fe660 *a1, struct s_140240750_0 *a2);
uint64_t sub_144c96a20(struct s_144c96a20_0 *a1);
void sub_144c96be0(struct s_144c96be0_0 *a1);

#ifdef __cplusplus
}
#endif
