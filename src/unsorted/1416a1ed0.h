#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a1f10_32 s_140064f50_2
#define s_1416a1f10_34 s_1400955c0_34
#define s_1416a1f10_35 s_140003340_34
#define s_1416a1f10_36 s_140064f50_2
#define s_1416a1f10_37 s_1400955c0_34
#define s_1416a1f10_38 s_140003340_34
#define s_1416a1f10_39 s_140003340_34
#define s_1416a1f10_40 s_140003340_34
#define s_1416a1f10_41 s_1402b3ac0_32
#define s_1416a1f10_42 s_140064f50_2
#define s_1416a1f10_43 s_1400955c0_34
#define s_1416a1f10_45 s_1400955c0_34
#define s_1416a1f10_46 s_140003340_34
#define s_1416a1f10_47 s_1401ca7b0_38
#define s_1416a1f10_48 s_1400955c0_34
#define s_1416a1f10_49 s_140003340_34
#define s_1416a1f10_50 s_140003340_34
#define s_1416a1f10_51 s_140003340_34

struct s_1416a1f10_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a1f10_33) == 48, "");
struct s_1416a1f10_44 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a1f10_44) == 48, "");
#define s_1416a1f10_1 class_146208640

#define s_1416a1f10_1 class_146208640
struct class_146208640;

int8_t sub_1416a1ed0(void *a1, struct s_1416a1f10_1 *a2, void *a3);
uint64_t sub_1416a1f10(void *a1, struct s_1416a1f10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
