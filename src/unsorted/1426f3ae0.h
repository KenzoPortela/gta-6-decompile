#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f3ae0_2 s_14007c4d0_32
#define s_1426f3b80_32 s_1426f3b80_16
#define s_1426f3bf0_0 s_1418e4b10_0
#define s_1426f3bf0_1 s_1418e4b10_0
#define s_1426f3cb0_0 s_1400ff240_0
#define s_1426f3cb0_1 s_14003aff0_32
#define s_1426f3cf0_2 s_14007c4d0_32
#define s_1426f3d90_16 s_1426f3b80_16
#define s_1426f3d90_32 s_1426f3b80_16
#define s_1426f3e00_2 s_14007c4d0_32
#define s_1426f3ec0_1 s_14003aff0_32
#define s_144ef3fe0_0 s_1400016d0_33

struct s_1426f3b80_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f3b80_16) == 196, "");

struct class_1462242f0;
struct class_146224750;
struct class_146224bb0;
struct s_14007c4d0_32;
struct s_1426f3b80_16;
struct s_1418e4b10_0;
struct s_1418e4b10_0;
struct s_1400ff240_0;
struct s_14003aff0_32;
struct s_14007c4d0_32;
struct s_1426f3b80_16;
struct s_14007c4d0_32;
struct s_14003aff0_32;
struct s_1400016d0_33;

extern const uint8_t g_1462242f0[];
extern const uint8_t g_146224750[];
extern const uint8_t g_146224bb0[];
extern const uint8_t g_1462b6a50[];

int8_t sub_1426f3bf0(struct s_1426f3bf0_0 *a1, struct s_1426f3bf0_1 *a2);
float sub_1426f3ca0(void);
int32_t sub_1426f3cb0(struct s_1426f3cb0_0 *a1, struct s_1426f3cb0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
