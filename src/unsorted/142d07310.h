#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d073d0_1 s_1400016d0_33
#define s_142d07450_1 s_1400016d0_33
#define s_142d073d0_32 s_140cb94f0_32
#define s_142d07450_32 s_140cb94f0_32
#define s_142d074d0_32 s_1418048c0_32
#define s_140cb95b0_1 s_1400016d0_33

struct s_142d07310_32 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07310_32) == 48, "");
struct s_142d07350_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07350_32) == 48, "");
struct s_142d07390_32 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d07390_32) == 48, "");

struct s_1400016d0_33;
struct s_140cb95f0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

float sub_142d07310(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);
float sub_142d07350(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, uint64_t a3);
float sub_142d07390(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);
void sub_142d073d0(struct s_140cb95f0_0 *a1, struct s_142d073d0_1 *a2, struct s_142d073d0_1 *a3);
uint64_t sub_142d07450(struct s_140cb95f0_0 *a1, struct s_142d07450_1 *a2, struct s_142d07450_1 *a3);
void sub_142d074d0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
