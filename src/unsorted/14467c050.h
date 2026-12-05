#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14467c050_0 s_1400016d0_33
#define s_14467c050_1 s_1400016d0_33
#define s_14467c050_32 s_140001440_32
#define s_14467c050_33 s_1400c87d0_33
#define s_14467c050_34 s_1416deaf0_33
#define s_14467c050_35 s_14005b270_35
#define s_14467c050_39 s_140006c10_32
#define s_14467c050_40 s_14007cb10_32
#define s_14467c050_41 s_140001440_34
#define s_14467c050_42 s_1404224a0_33

struct s_14467c050_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[23868];
    uint32_t f0x5d50_32;
    uint8_t _pad_0x5d54[28472];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467c050_36) == 52365, "");
struct s_14467c050_37 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[34564];
    uint32_t f0xb180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467c050_37) == 45444, "");
struct s_14467c050_38 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[288];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[148];
    uint8_t f0x214_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467c050_38) == 533, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14467c050(struct s_14467c050_0 *a1, struct s_14467c050_1 *a2);

#ifdef __cplusplus
}
#endif
