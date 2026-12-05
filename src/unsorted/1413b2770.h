#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b2ec0_2 s_14006ea60_32
#define s_1413b2770_40 s_140104bc0_38
#define s_1413b2770_0 s_140fd9ad0_0
#define s_1413b2770_33 s_1400c0460_34
#define s_1413b2770_34 s_140a83150_39
#define s_1413b2770_35 s_140051d40_34
#define s_1413b2770_36 s_140001440_32
#define s_1413b2770_37 s_1400f3720_67
#define s_1413b2770_39 s_1401b62c0_32
#define s_1413b2770_41 s_140001440_32
#define s_1413b2ec0_3 s_140103c40_33
#define s_14006ea60_32 s_14002e3c0_40

struct s_1413b2770_32 {
    uint8_t _pad_0x0[2712];
    uint8_t f0xa98_8;
    uint8_t _pad_0xa99[1];
    uint8_t f0xa9a_8;
    uint8_t f0xa9b_8;
    union { uint32_t f0xa9c_32; float f0xa9c_f32; };
    uint8_t _pad_0xaa0[1];
    uint8_t f0xaa1_8;
    uint8_t _pad_0xaa2[1];
    uint8_t f0xaa3_8;
    uint8_t _pad_0xaa4[604];
    uint32_t f0xd00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2770_32) == 3332, "");
struct s_1413b2770_38 {
    uint8_t _pad_0x0[57];
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2770_38) == 64, "");
struct s_1413b2770_42 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2770_42) == 69, "");
struct s_1413b2ec0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2ec0_32) == 44, "");

struct s_140fd9ad0_0;
struct s_14002e3c0_40;
struct s_140103c40_33;

uint64_t sub_1413b2770(struct s_1413b2770_0 *a1);
void *sub_1413b2eb0(void *a1);
void sub_1413b2ec0(void *a1, uint32_t a2, struct s_1413b2ec0_2 *a3, struct s_1413b2ec0_3 *a4);

#ifdef __cplusplus
}
#endif
