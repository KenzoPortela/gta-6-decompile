#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f7d60_0 s_1406046d0_16

struct s_1452f7930_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[80];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f7930_0) == 224, "");
struct s_1452f7d80_0 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[80];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f7d80_0) == 224, "");
struct s_1452f7d80_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f7d80_32) == 21, "");

struct s_1452f7930_0;
struct s_1406046d0_16;
struct s_1452f7d80_0;

extern uint8_t g_149e504f8[];
extern uint32_t g_149e504fc;

void sub_1452f7930(struct s_1452f7930_0 *a1);
uint128_t sub_1452f7d10(void *a1);
uint128_t sub_1452f7d60(struct s_1452f7d60_0 *a1);
void sub_1452f7d80(struct s_1452f7d80_0 *a1);
int32_t sub_1452f8650(uint64_t a1);

#ifdef __cplusplus
}
#endif
