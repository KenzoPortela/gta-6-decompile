#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145421420_0 s_140936bf0_0
#define s_145421e40_0 s_140936bf0_0
#define s_145421420_32 s_140936bf0_32
#define s_145421e40_32 s_140936bf0_32
#define s_145421420_35 s_142a5cdd0_1
#define s_145421e40_33 s_142a5cdd0_1
#define s_145421e40_35 s_145421420_33
#define s_145421e40_38 s_145421420_34
#define s_145421420_36 s_142a5cdd0_32
#define s_145421940_0 s_140026830_32
#define s_145421940_1 s_1400262f0_0

struct s_145421420_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145421420_33) == 40, "");
struct s_145421420_34 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[52];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145421420_34) == 72, "");
struct s_145421e40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145421e40_34) == 16, "");
struct s_145421e40_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145421e40_36) == 40, "");
struct s_145421e40_37 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145421e40_37) == 32, "");

struct s_140936bf0_0;
struct s_140026830_32;
struct s_1400262f0_0;
struct s_140936bf0_0;

void sub_145421420(struct s_145421420_0 *a1);
void sub_145421940(struct s_145421940_0 *a1, struct s_145421940_1 *a2);
uint128_t sub_145421e40(struct s_145421e40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
