#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d5d90_32 s_140001550_32
#define s_1444d5d90_33 s_140003a10_33
#define s_1444d5d90_35 s_1410fa3c0_36

struct s_1444d5d90_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d5d90_1) == 92, "");
#define s_1444d5d90_34 class_1463b5c60
#define s_1444d5d90_36 class_146628a10

struct s_1444d5d90_1;

void *sub_1444d5d90(void *a1, struct s_1444d5d90_1 *a2);

#ifdef __cplusplus
}
#endif
