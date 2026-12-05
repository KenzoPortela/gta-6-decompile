#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ce510_1 s_1400016d0_33
#define s_1456ce510_32 s_14002cd70_0
#define s_1456ce510_33 s_140049ac0_32
#define s_1456ce510_34 s_14004a9e0_33
#define s_1456ce710_0 s_14011d5f0_32

struct s_1456ce510_0 {
    uint8_t _pad_0x0[952];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    uint8_t _pad_0x3bc[12];
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[36];
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
    union { uint32_t f0x3f4_32; float f0x3f4_f32; };
    uint8_t _pad_0x3f8[168];
    uint8_t f0x4a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ce510_0) == 1185, "");
struct s_1456ce510_35 {
    uint8_t _pad_0x0[744];
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ce510_35) == 748, "");

struct s_1456ce510_0;
struct s_1400016d0_33;
struct s_14011d5f0_32;

void sub_1456ce510(struct s_1456ce510_0 *a1, struct s_1456ce510_1 *a2);
uint128_t sub_1456ce710(struct s_1456ce710_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
