#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b77b0_33 s_1400016d0_33
#define s_1431b77b0_32 s_140001440_32
#define s_1431b77b0_35 s_1400027a0_34
#define s_1431b77b0_36 s_140481a60_33
#define s_1431b77b0_37 s_140003c30_33
#define s_1431b77b0_39 s_140003c30_33
#define s_1431b77b0_40 s_140295a80_34
#define s_1431b77b0_41 s_14001b020_1
#define s_1431b77b0_42 s_14001b020_1
#define s_1431b77b0_43 s_140218480_32
#define s_1431b7e90_0 s_14003d350_38
#define s_1431b7e90_1 s_1402150f0_33
#define s_140c24aa0_0 s_1400016d0_33

struct s_1431b77b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[62];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[17];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[12];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[6];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[1];
    uint8_t f0xca_8;
    uint8_t _pad_0xcb[1];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b77b0_0) == 206, "");
struct s_1431b77b0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[518];
            uint8_t f0x216_8;
            uint8_t _pad_0x217[1];
            uint32_t f0x218_32;
            uint8_t _pad_0x21c[1892];
            union { uint32_t f0x980_32; float f0x980_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint8_t f0xc_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b77b0_34) == 2436, "");
struct s_1431b77b0_38 {
    uint8_t _pad_0x0[154];
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[5];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[62];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[29];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[10];
    uint8_t f0x116_8;
    uint8_t _pad_0x117[1];
    uint8_t f0x118_8;
    uint8_t f0x119_8;
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b77b0_38) == 283, "");

struct s_1400016d0_33;
struct s_1431b77b0_0;
struct s_14003d350_38;
struct s_1402150f0_33;

extern const uint8_t g_1463d17e0[];
extern uint8_t g_146b55c5c;
extern uint8_t g_14800a198;

int8_t sub_1431b77b0(struct s_1431b77b0_0 *a1);
int8_t sub_1431b7e90(struct s_1431b7e90_0 *a1, struct s_1431b7e90_1 *a2, uint128_t a3, struct s_140c24aa0_0 *a4);

#ifdef __cplusplus
}
#endif
