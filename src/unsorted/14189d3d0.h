#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14189d4b0_32 s_1400016d0_33
#define s_14189d6b0_32 s_1400016d0_33
#define s_14189d6b0_35 s_1400016d0_33
#define s_14189d3d0_32 s_140001440_32
#define s_14189d3d0_33 s_140003c30_33
#define s_14189d4d0_32 s_140001440_34
#define s_14189d6b0_34 s_1400ca9a0_35
#define s_14189d6b0_37 s_140001440_34
#define s_14000b830_0 s_1400016d0_33
#define s_14096b6e0_0 s_1400ff690_0
#define s_144dc4670_1 s_140047ce0_0

struct s_14189d6b0_33 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d6b0_33) == 54, "");
struct s_14189d6b0_36 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[28];
    uint32_t f0x680_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d6b0_36) == 1668, "");
struct s_14189d6b0_39 {
    uint8_t _pad_0x0[258];
    uint16_t f0x102_16;
    uint16_t f0x104_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189d6b0_39) == 262, "");
#define s_14189d6b0_38 class_1463e5de0
#define s_14189d3d0_0 class_146663950
#define s_14189d4b0_0 class_146663950
#define s_14189d4d0_0 class_146663950
#define s_14189d6b0_0 class_146663950

struct class_146663950;
struct s_1400016d0_33;
struct s_1400ff690_0;
struct s_140047ce0_0;

void sub_14189d3d0(struct class_146663950 *a1, uint32_t a2);
void sub_14189d4b0(struct class_146663950 *a1);
int32_t sub_14189d4d0(struct class_146663950 *a1);
int8_t sub_14189d6b0(struct class_146663950 *a1, struct s_14096b6e0_0 *a2);
uint64_t sub_14189dcf0(uint32_t a1, struct s_14000b830_0 *a2, struct s_144dc4670_1 *a3);

#ifdef __cplusplus
}
#endif
