#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556e6f0_34 s_1403b4f50_33
#define s_14556e6f0_36 s_1403b4f50_33
#define s_14556e6f0_37 s_1400193b0_32

struct s_14556e6f0_32 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556e6f0_32) == 48, "");
struct s_14556e6f0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556e6f0_33) == 80, "");
struct s_14556e6f0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556e6f0_35) == 56, "");
#define s_14556e6f0_0 class_146546090

struct class_146546090;

void sub_14556e6f0(struct class_146546090 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
