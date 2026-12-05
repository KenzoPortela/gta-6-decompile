#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ea9d00_0 s_1404731b0_0
#define s_144ea9e50_0 s_1404731b0_0
#define s_144ea9d00_32 s_1404731b0_32
#define s_144ea9d00_33 s_1404731b0_32
#define s_144ea9e50_16 s_1404731b0_32
#define s_144ea9e50_32 s_1404731b0_32
#define s_144ea95d0_2 s_140005030_32
#define s_144ea9bc0_1 s_140005030_32
#define s_144ea9bc0_2 s_140005030_32
#define s_144ea9bc0_3 s_140005030_32
#define s_144ea9bc0_32 s_140005030_32

struct s_144ea9610_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[28];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
    uint8_t f0xa6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea9610_32) == 167, "");
struct s_144ea9e50_33 {
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[12];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[8];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ea9e50_33) == 164, "");

struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;
struct s_1404731b0_0;
struct s_1404731b0_0;
struct s_1404731b0_32;

void sub_144ea95d0(void *a1, struct s_144ea9d00_0 *a2, struct s_144ea95d0_2 *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_144ea9610(struct s_144ea9d00_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
float sub_144ea9ad0(uint128_t a1, float a2);
float sub_144ea9b00(uint128_t a1, uint128_t a2, float a3, float a4, uint32_t a5);
float sub_144ea9bc0(uint128_t a1, struct s_144ea9bc0_1 *a2, struct s_144ea9bc0_2 *a3, struct s_144ea9bc0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
float sub_144ea9c80(uint128_t a1, float a2, uint128_t a3);
void sub_144ea9d00(struct s_144ea9d00_0 *a1, float a2, uint8_t a3, float a4, uint64_t a5, uint64_t a6);
uint128_t sub_144ea9e30(uint128_t a1, uint128_t a2, void *a3);
struct s_144ea9e50_16 *sub_144ea9e50(struct s_144ea9e50_0 *a1, float a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
void *sub_144eaa000(void *a1, void *a2);
void *sub_144eaa020(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
