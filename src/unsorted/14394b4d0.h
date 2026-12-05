#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14394b4d0_35 s_1400016d0_33
#define s_14394b4d0_32 s_140001440_32
#define s_14394b4d0_33 s_140acb910_34
#define s_14394b4d0_34 s_140001440_34
#define s_14394b4d0_36 s_140049ac0_32
#define s_14394b4d0_37 s_14004a9e0_33
#define s_14394b4d0_39 s_1400065c0_32
#define s_14394b4d0_41 s_140026960_0
#define s_14394b4d0_42 s_1400095a0_32
#define s_14394b4d0_45 s_140039400_35
#define s_14394b4d0_46 s_14005c700_42
#define s_14394b4d0_49 s_14012c050_35
#define s_14394b4d0_52 s_140066dc0_40
#define s_14394b4d0_53 s_1400095a0_32
#define s_14394b4d0_56 s_1406894d0_44
#define s_14394b4d0_57 s_1400095a0_32
#define s_14394b4d0_58 s_1400095a0_32
#define s_14394b4d0_59 s_140003fc0_0

struct s_14394b4d0_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_38) == 26, "");
struct s_14394b4d0_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[348];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_40) == 432, "");
struct s_14394b4d0_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_43) == 16, "");
struct s_14394b4d0_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_44) == 40, "");
struct s_14394b4d0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_47) == 256, "");
struct s_14394b4d0_48 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_48) == 40, "");
struct s_14394b4d0_50 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_50) == 16, "");
struct s_14394b4d0_51 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_51) == 40, "");
struct s_14394b4d0_54 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_54) == 16, "");
struct s_14394b4d0_55 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14394b4d0_55) == 40, "");

void sub_14394b4d0(void);

#ifdef __cplusplus
}
#endif
