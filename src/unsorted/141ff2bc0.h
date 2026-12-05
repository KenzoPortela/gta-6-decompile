#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff2bc0_32 s_1400016d0_33
#define s_141ff2bc0_0 s_1401f16c0_32
#define s_141ff2bc0_33 s_1401f16c0_34
#define s_141ff2bc0_36 s_140001440_34
#define s_141ff2bc0_39 s_140049ac0_43
#define s_141ff2bc0_42 s_141ff2bc0_40
#define s_141ff2bc0_43 s_141ff2bc0_41
#define s_141ff2bc0_46 s_141ff2bc0_40
#define s_141ff2bc0_47 s_141ff2bc0_41
#define s_141ff2bc0_48 s_1407d4710_34

struct s_141ff2bc0_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[22];
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t _pad_0x3a[10];
            uint32_t f0x44_32;
            uint8_t _pad_0x48[24];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[13];
            uint8_t f0x75_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_37) == 118, "");
struct s_141ff2bc0_38 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_38) == 3144, "");
struct s_141ff2bc0_40 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_40) == 3144, "");
struct s_141ff2bc0_41 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_41) == 3144, "");
struct s_141ff2bc0_44 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3111];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_44) == 3144, "");
struct s_141ff2bc0_45 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff2bc0_45) == 3144, "");
#define s_141ff2bc0_34 class_1463c04f0
#define s_141ff2bc0_35 class_1463c04f0

struct class_1463c0050;

int32_t sub_141ff2bc0(struct class_1463c0050 *a1);

#ifdef __cplusplus
}
#endif
