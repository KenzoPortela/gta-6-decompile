#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14178d8a0_34 s_1400016d0_33
#define s_14178d8a0_33 s_14178d8a0_32
#define s_14178d8a0_35 s_140316980_32
#define s_14178d8a0_37 s_1401e8d30_33
#define s_14178d8a0_38 s_141204590_2
#define s_143ad8a10_0 s_1400016d0_33

struct s_14178d820_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[116];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d820_0) == 353, "");
struct s_14178d820_2 {
    uint8_t _pad_0x0[197904];
    uint8_t f0x30510_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d820_2) == 197905, "");
struct s_14178d8a0_3 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[116];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d8a0_3) == 316, "");
struct s_14178d8a0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d8a0_32) == 52, "");
struct s_14178d8a0_36 {
    uint8_t _pad_0x0[198000];
    uint64_t f0x30570_64;
    uint8_t _pad_0x30578[128];
    uint32_t f0x305f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178d8a0_36) == 198140, "");

struct s_14178d820_0;
struct s_14178d820_2;
struct s_14178d8a0_3;
struct s_1400016d0_33;

extern uint32_t g_149a62860;
extern uint32_t g_149a62864;
extern uint32_t g_149a62868;
extern uint16_t g_149a62a58;

uint128_t sub_14178d820(struct s_14178d820_0 *a1, struct s_143ad8a10_0 *a2, struct s_14178d820_2 *a3, uint32_t a4);
uint128_t sub_14178d8a0(void *a1, void *a2, uint32_t a3, struct s_14178d8a0_3 *a4);

#ifdef __cplusplus
}
#endif
