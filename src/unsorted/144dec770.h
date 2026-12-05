#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dec7b0_0 s_144377f70_32
#define s_144dec770_0 s_1400ff730_0
#define s_144dec9a0_0 s_144dec7b0_1
#define s_144dec7b0_32 s_140003ab0_36
#define s_144dec7b0_34 s_140050480_35
#define s_144dec7b0_35 s_1408abf30_32
#define s_144deca20_2 s_1405fb520_32

struct s_144dec7b0_1 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dec7b0_1) == 37, "");
struct s_144dec7b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dec7b0_33) == 48, "");
struct s_144dec7b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dec7b0_36) == 28, "");
struct s_144dec7b0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dec7b0_37) == 32, "");
struct s_144deca20_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deca20_32) == 28, "");

struct s_1400ff730_0;
struct s_144377f70_32;
struct s_144dec7b0_1;
struct s_144dec7b0_1;
struct s_1405fb520_32;

void sub_144dec770(struct s_144dec770_0 *a1);
uint64_t sub_144dec7b0(struct s_144dec7b0_0 *a1, struct s_144dec7b0_1 *a2);
void sub_144dec9a0(struct s_144dec9a0_0 *a1);
void *sub_144dec9f0(void *a1);
void sub_144deca10(void *a1, uint32_t a2);
void sub_144deca20(void *a1, void *a2, struct s_144deca20_2 *a3);

#ifdef __cplusplus
}
#endif
