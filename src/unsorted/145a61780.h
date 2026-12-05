#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a618e0_32 s_1400016d0_33
#define s_145a61ce0_34 s_1400016d0_33
#define s_145a617f0_32 s_14003aff0_32
#define s_145a617f0_33 s_140040120_33
#define s_145a618e0_34 s_1443e12e0_0
#define s_145a61ce0_32 s_140433960_32
#define s_145a61ce0_33 s_140b6f7e0_33
#define s_145a61ce0_35 s_14003d350_38
#define s_145a61ce0_36 s_140001440_34

struct s_145a618e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a618e0_0) == 28, "");
struct s_145a618e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a618e0_33) == 69, "");
struct s_145a61ce0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a61ce0_0) == 77, "");

struct s_145a618e0_0;
struct s_145a61ce0_0;

extern uint32_t g_149e494ec;
extern uint32_t g_149e494f0;

void sub_145a61780(void *a1);
void sub_145a617b0(uint64_t a1);
uint64_t sub_145a617f0(void *a1);
int32_t sub_145a61890(void);
void sub_145a618e0(struct s_145a618e0_0 *a1);
void sub_145a61ce0(struct s_145a61ce0_0 *a1);

#ifdef __cplusplus
}
#endif
