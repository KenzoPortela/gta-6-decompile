#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bebdc0_32 s_1400016d0_33
#define s_145bebba0_32 s_140001440_34
#define s_145bebba0_34 s_140007de0_32
#define s_145bebba0_36 s_1404fbb70_58
#define s_145bebba0_37 s_1401a3360_32
#define s_145bebba0_38 s_140003340_34
#define s_145bebdc0_2 s_140001830_35
#define s_145bebdc0_33 s_14006bc20_32

struct s_145bebba0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bebba0_0) == 32, "");
struct s_145bebba0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[44];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[16];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bebba0_33) == 180, "");
#define s_145bebba0_35 class_1465fb480
#define s_145bebdc0_0 class_1465fb480

struct s_145bebba0_0;
#define s_145bebdc0_0 class_1465fb480
struct class_1465fb480;
struct s_140001830_35;

void sub_145bebba0(struct s_145bebba0_0 *a1);
uint64_t sub_145bebd60(void *a1, uint64_t a2);
void sub_145bebdc0(struct s_145bebdc0_0 *a1, uint32_t a2, struct s_145bebdc0_2 *a3);

#ifdef __cplusplus
}
#endif
