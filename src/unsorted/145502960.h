#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145502960_32 s_140049ac0_32
#define s_145502960_33 s_14155a610_54
#define s_145502960_37 s_1426e3c30_43
#define s_145502960_40 s_14004a9e0_33
#define s_145502960_41 s_140081150_36
#define s_145502960_42 s_140180a00_32

struct s_145502960_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[11];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502960_34) == 28, "");
struct s_145502960_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[11];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502960_35) == 28, "");
struct s_145502960_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[10];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502960_36) == 27, "");
struct s_145502960_38 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[39];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502960_38) == 108, "");
struct s_145502960_39 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1546];
    uint8_t f0x6b2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502960_39) == 1715, "");
#define s_145502960_0 class_14653e240

struct class_146545240;

void sub_145502960(struct class_146545240 *a1);

#ifdef __cplusplus
}
#endif
