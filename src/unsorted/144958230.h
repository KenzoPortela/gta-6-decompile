#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144958230_33 s_140096f50_37
#define s_144958230_34 s_1407cb700_1
#define s_144958230_36 s_1400189b0_35
#define s_144958230_38 s_14036e8c0_38

struct s_144958230_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958230_1) == 16, "");
struct s_144958230_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958230_32) == 64, "");
struct s_144958230_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958230_35) == 32, "");
struct s_144958230_37 {
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958230_37) == 121, "");
#define s_144958730_0 class_1466984a0

struct class_1466984a0;
struct s_144958230_1;

extern const uint8_t g_146182318[];
extern const uint8_t g_146182320[];

float sub_1449586a0(uint128_t a1, uint128_t a2);
void sub_144958730(struct class_1466984a0 *a1);
uint128_t sub_1449588f0(uint128_t a1, float a2);

#ifdef __cplusplus
}
#endif
