#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d64560_1 s_1401e5130_1
#define s_143d64560_33 s_140123730_33
#define s_143d64560_34 s_140001550_33
#define s_143d64560_35 s_140001550_33
#define s_143d64560_36 s_140032130_34
#define s_143d64560_37 s_140049ac0_32
#define s_143d64560_38 s_14004a9e0_33
#define s_143d64560_39 s_140082520_32
#define s_143d64560_41 s_140040120_33
#define s_143d64560_43 s_140001440_32
#define s_143d64560_44 s_14003aff0_32
#define s_143d64560_45 s_1400095e0_32
#define s_143d64560_46 s_140003ab0_36
#define s_143d64560_47 s_140003ab0_36
#define s_143d64560_50 s_140001550_33
#define s_143d64560_51 s_140003ab0_36
#define s_143d64560_52 s_140001550_33
#define s_143d64560_53 s_140003ab0_36
#define s_143d64560_54 s_140001550_33
#define s_143d64560_55 s_140003ab0_36
#define s_143d64560_56 s_1400095e0_32
#define s_143d64560_57 s_14003aff0_32
#define s_143d64560_58 s_140003ab0_36
#define s_1401e5130_1 s_140001440_32

struct s_143d63d70_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[54];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d63d70_1) == 138, "");
struct s_143d64560_48 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d64560_48) == 184, "");
struct s_143d64560_49 {
    uint8_t _pad_0x0[3312];
    uint32_t f0xcf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d64560_49) == 3316, "");
struct s_143d64560_59 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[88];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d64560_59) == 288, "");
#define s_143d64560_42 class_146545c08
#define s_143d63d70_0 class_146545c10
#define s_143d64560_0 class_146545c10
#define s_143d64560_32 class_146546448
#define s_143d64560_40 class_146546490

#define s_143d63d70_0 class_146545c10
struct class_146545c10;
struct s_143d63d70_1;
#define s_143d64560_0 class_146545c10
struct class_146545c10;
struct s_140001440_32;

void sub_143d63d70(struct s_143d63d70_0 *a1, struct s_143d63d70_1 *a2);
uint64_t sub_143d64560(struct s_143d64560_0 *a1, struct s_143d64560_1 *a2);

#ifdef __cplusplus
}
#endif
