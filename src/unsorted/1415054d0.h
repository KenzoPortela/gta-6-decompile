#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415054d0_1 s_14025cfe0_0
#define s_1415054d0_34 s_140005030_32
#define s_1415054d0_35 s_140001550_33
#define s_1415054d0_36 s_1400095e0_32
#define s_1415058b0_32 s_1401a8010_41

struct s_1415054d0_3 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1228];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415054d0_3) == 1288, "");
struct s_1415054d0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[11];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[42];
    uint8_t f0x82_8;
    uint8_t _pad_0x83[9];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415054d0_32) == 160, "");
struct s_1415054d0_33 {
    uint8_t _pad_0x0[5812];
    uint32_t f0x16b4_32;
    uint64_t f0x16b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415054d0_33) == 5824, "");

struct class_14636b4e0;
struct class_14636b720;
struct s_14025cfe0_0;
struct s_1415054d0_3;

void *sub_1415058d0(void *a1);
void *sub_141505900(void *a1);

#ifdef __cplusplus
}
#endif
