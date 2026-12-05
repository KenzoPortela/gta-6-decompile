#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d192a0_1 s_14023cbc0_0
#define s_141d192a0_32 s_140244da0_34
#define s_141d192a0_33 s_1400cacd0_33
#define s_141d192a0_35 s_140004850_16
#define s_141d192a0_39 s_14084ab70_1
#define s_141d192a0_40 s_140231120_104
#define s_141d192a0_41 s_140004850_16
#define s_141d192a0_42 s_14000e2a0_40
#define s_141d192a0_43 s_14076c1b0_32
#define s_141d192a0_44 s_14024bbb0_34
#define s_141d192a0_45 s_14000e2a0_40
#define s_141d192a0_46 s_140231120_104
#define s_141d192a0_47 s_140004850_16
#define s_141d192a0_48 s_140004850_16
#define s_141d192a0_49 s_140004850_16
#define s_141d192a0_50 s_1404b0230_32
#define s_141d192a0_51 s_1402422a0_32
#define s_141d192a0_52 s_140004850_16
#define s_141d192a0_53 s_140004850_16
#define s_141d192a0_54 s_140004850_16

struct s_141d192a0_34 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[20];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[9];
    uint8_t f0xb1_8;
    uint8_t f0xb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d192a0_34) == 179, "");
struct s_141d192a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[116];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d192a0_36) == 136, "");
struct s_141d192a0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d192a0_37) == 32, "");
struct s_141d192a0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[48];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[1];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[709];
            union { uint32_t f0x330_32; float f0x330_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d192a0_38) == 820, "");

struct class_14670b970;
struct s_14023cbc0_0;

int32_t sub_141d192a0(uint64_t a1, struct s_141d192a0_1 *a2);

#ifdef __cplusplus
}
#endif
