#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145161b40_0 s_1451614e0_0
#define s_1451614e0_33 s_140001440_34
#define s_1451614e0_37 s_140001440_34
#define s_1451614e0_38 s_1400019e0_34
#define s_1451614e0_39 s_140001440_34
#define s_1451614e0_40 s_1400019e0_34
#define s_1451614e0_41 s_140082520_32
#define s_145161b40_32 s_14000b5b0_33

struct s_1451614e0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[164];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[16];
    uint8_t f0x19c_8;
    uint8_t f0x19d_8;
    uint8_t _pad_0x19e[258];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[16];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451614e0_0) == 712, "");
struct s_1451614e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451614e0_32) == 40, "");
struct s_1451614e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[52];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451614e0_35) == 164, "");
struct s_1451614e0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451614e0_36) == 16, "");
#define s_1451614e0_34 class_146699e40

struct s_1451614e0_0;
struct s_1451614e0_0;

void sub_1451614e0(struct s_1451614e0_0 *a1, float a2, void *a3);
int32_t sub_145161b40(struct s_145161b40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
