#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c314e0_32 s_1400778c0_32
#define s_141c314e0_33 s_140049ac0_32
#define s_141c314e0_34 s_14004a9e0_33
#define s_141c314e0_36 s_140489770_32
#define s_141c314e0_40 s_1400856c0_33
#define s_141c314e0_41 s_140489770_32
#define s_141c314e0_45 s_1400856c0_33
#define s_141c314e0_46 s_140006c10_32
#define s_141c314e0_47 s_140006c10_32
#define s_141c314e0_48 s_140006c10_32

struct s_141c314e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2304];
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint8_t _pad_0x918[172];
    uint32_t f0x9c4_32;
    uint64_t f0x9c8_64;
    uint8_t _pad_0x9d0[4];
    uint32_t f0x9d4_32;
    uint64_t f0x9d8_64;
    uint8_t _pad_0x9e0[24];
    uint64_t f0x9f8_64;
    uint8_t _pad_0xa00[8];
    uint64_t f0xa08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_0) == 2576, "");
struct s_141c314e0_35 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[240];
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[16];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_35) == 460, "");
struct s_141c314e0_37 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_37) == 432, "");
struct s_141c314e0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_38) == 32, "");
struct s_141c314e0_39 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_39) == 152, "");
struct s_141c314e0_42 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_42) == 432, "");
struct s_141c314e0_43 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_43) == 32, "");
struct s_141c314e0_44 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c314e0_44) == 152, "");

struct s_141c314e0_0;

void sub_141c314e0(struct s_141c314e0_0 *a1);
uint128_t sub_141c32ba0(uint128_t a1, uint128_t a2, float a3, float a4);
uint128_t sub_141c32c10(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
