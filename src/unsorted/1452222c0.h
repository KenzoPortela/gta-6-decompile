#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452222c0_1 s_140ec5d00_0
#define s_1452222c0_32 s_140093020_32
#define s_145222670_32 s_140085e10_32
#define s_145222a90_1 s_140003c30_33
#define s_145222b10_32 s_140085e10_32

struct s_145222670_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145222670_1) == 32, "");
struct s_145222670_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145222670_33) == 64, "");

struct s_140ec5d00_0;
struct s_145222670_1;
struct s_140003c30_33;

void sub_1452222c0(void *a1, struct s_1452222c0_1 *a2);
uint128_t sub_145222620(void *a1, uint32_t a2, uint32_t a3);
void sub_145222670(void *a1, struct s_145222670_1 *a2);
int32_t sub_145222a70(uint32_t a1, uint32_t a2);
int8_t sub_145222a80(uint32_t a1, uint32_t a2);
int8_t sub_145222a90(void *a1, struct s_145222a90_1 *a2);
int8_t sub_145222ae0(void *a1, void *a2, void *a3);
uint64_t sub_145222b10(void *a1, uint32_t a2, float a3, float a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
