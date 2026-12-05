#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b54b90_1 s_144ec5bb0_2
#define s_145b54c30_0 s_140014c60_34
#define s_144ec5bb0_2 s_140005a50_0

struct s_145b54ad0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b54ad0_0) == 144, "");
struct s_145b54b90_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint32_t f0x12_32;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b54b90_2) == 24, "");
#define s_145b54ad0_16 class_1461e0350
#define s_145b54ad0_32 class_1461e0350
#define s_145b54c30_1 class_1461e0350

#define s_14554e350_0 class_1461e0350
struct class_1461e0350;
struct s_145b54ad0_0;
#define s_145b54ad0_16 class_1461e0350
struct class_1461e0350;
struct s_140005a50_0;
struct s_145b54b90_2;
struct s_140014c60_34;
#define s_145b54c30_1 class_1461e0350
struct class_1461e0350;

struct s_145b54ad0_16 *sub_145b54ad0(struct s_145b54ad0_0 *a1);
struct s_145b54b90_2 *sub_145b54b90(struct s_14554e350_0 *a1, struct s_145b54b90_1 *a2, struct s_145b54b90_2 *a3);
void sub_145b54c30(struct s_145b54c30_0 *a1, struct s_145b54c30_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
