#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145236bc0_35 s_14006d010_1
#define s_145236bc0_0 s_14193a220_0
#define s_145236bc0_32 s_140049ac0_32
#define s_145236bc0_33 s_14004a9e0_33
#define s_1452370e0_1 s_145236bc0_34
#define s_145236bc0_36 s_140001440_32
#define s_145236bc0_37 s_140003ab0_36
#define s_145236bc0_38 s_1402ca950_32
#define s_1452370e0_0 s_140004550_0
#define s_145237190_0 s_14001b8c0_0
#define s_144ec2da0_0 s_14006d010_1

struct s_145236bc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[162];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[160];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145236bc0_34) == 353, "");
struct s_145236bc0_39 {
    uint8_t _pad_0x0[196];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145236bc0_39) == 204, "");
struct s_145237270_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145237270_0) == 32, "");

struct s_14006d010_1;
struct s_14193a220_0;
struct s_140004550_0;
struct s_145236bc0_34;
struct s_14001b8c0_0;
struct s_145237270_0;

void sub_145236bc0(struct s_145236bc0_0 *a1, uint128_t a2);
void sub_1452370d0(void *a1, struct s_145237190_0 *a2, uint128_t a3, uint128_t a4, uint64_t a5);
void sub_1452370e0(struct s_1452370e0_0 *a1, struct s_1452370e0_1 *a2, uint128_t a3, float a4, uint8_t a5);
uint128_t sub_145237130(uint64_t a1, struct s_144ec2da0_0 *a2);
void sub_145237190(struct s_145237190_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5);
void sub_145237270(struct s_145237270_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
