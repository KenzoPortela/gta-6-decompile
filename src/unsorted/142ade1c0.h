#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142adeab0_0 s_140006000_32
#define s_142adef80_1 s_1400095e0_32
#define s_142adf820_0 s_142adef80_1
#define s_142adef80_2 s_1400095e0_32
#define s_142adf820_1 s_142adef80_2
#define s_142adf5c0_1 s_1400044d0_16
#define s_1406816d0_0 s_14033a450_0

struct s_142adf5c0_3 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142adf5c0_3) == 44, "");

struct class_1463249b0;
struct class_1465369b0;
struct class_14659e650;
struct s_14033a450_0;
#define s_1419b0ac0_0 class_1462b4ca0
struct class_1462b4ca0;
struct s_140006000_32;
struct s_1400095e0_32;
struct s_1400095e0_32;
struct s_1400044d0_16;
struct s_142adf5c0_3;
struct s_1400095e0_32;
struct s_1400095e0_32;

extern const uint8_t g_146324650[];
extern const uint8_t g_146324652[];
extern const uint8_t g_146324654[];
extern const uint8_t g_146324656[];
extern const uint8_t g_146324658[];
extern const uint8_t g_14632465a[];
extern const uint8_t g_146329470[];
extern const uint8_t g_1465369b0[];
extern uint64_t g_146c244c0;

uint64_t sub_142adeab0(struct s_142adeab0_0 *a1, void *a2, void *a3, void *a4);
struct class_14659e650 *class_1465369b0__vf27(void);
void sub_142adf5c0(void *a1, struct s_142adf5c0_1 *a2, void *a3, struct s_142adf5c0_3 *a4, uint64_t a5, uint64_t a6);
void *sub_142adf820(struct s_142adf820_0 *a1, struct s_142adf820_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int8_t class_1463249b0__vf0(uint64_t a1, uint32_t a2);
void *class_1463249b0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
