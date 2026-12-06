#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e43a0_34 s_140050480_36
#define s_1414e43a0_35 s_140001440_32
#define s_1414e48c0_32 s_1401648f0_32
#define s_1414e48f0_1 s_140001830_35
#define s_1414e4920_32 s_140001440_32
#define s_1414e4920_35 s_1400fda80_32

struct s_1414e43a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_32) == 32, "");
struct s_1414e43a0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_33) == 56, "");
struct s_1414e43a0_36 {
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[8];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e43a0_36) == 45, "");
struct s_1414e4890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4890_0) == 57, "");
struct s_1414e4920_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4920_33) == 24, "");
struct s_1414e4920_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e4920_34) == 72, "");
#define s_1414e4870_0 class_1461d96f0

struct class_1461d7e60;
struct class_1461d9250;
struct class_1461d96f0;
#define s_1414e4870_0 class_1461d96f0
struct class_1461d96f0;
struct s_1414e4890_0;
struct s_140001830_35;

extern const uint8_t g_1461d9250[];

uint64_t sub_1414e4870(struct s_1414e4870_0 *a1, void *a2);
struct s_1414e4890_0 *sub_1414e4890(struct s_1414e4890_0 *a1);
void sub_1414e48c0(void *a1, uint32_t a2);
void sub_1414e48f0(void *a1, struct s_1414e48f0_1 *a2);

#ifdef __cplusplus
}
#endif
