#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208a730_2 s_14002cd70_0
#define s_14208a730_35 s_14002cd70_0
#define s_14208a730_34 s_14002eb40_35
#define s_14208a730_33 s_140038650_32
#define s_14208a730_1 s_140051d40_34
#define s_14208a730_36 s_140082570_33
#define s_14208a730_37 s_1400eeb70_35

struct s_14208a730_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[536];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[1052];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[732];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[480];
    uint32_t f0xb10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208a730_0) == 2836, "");
struct s_14208a730_32 {
    uint8_t _pad_0x0[1880];
    union { uint32_t f0x758_32; float f0x758_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208a730_32) == 1884, "");

struct s_14208a730_0;
struct s_140051d40_34;
struct s_14002cd70_0;

extern const uint8_t g_1461787d8[];
extern uint32_t g_146dd5d7c;

void sub_14208a730(struct s_14208a730_0 *a1, struct s_14208a730_1 *a2, struct s_14208a730_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
