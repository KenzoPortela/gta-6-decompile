#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0fea0_1 s_1400016d0_33
#define s_144a0fea0_32 s_140049ac0_32
#define s_144a0fea0_33 s_14158c4e0_40
#define s_144a0fea0_39 s_140057960_0

struct s_144a0fea0_34 {
    uint8_t _pad_0x0[52];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1971];
    uint8_t f0x7e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_34) == 2025, "");
struct s_144a0fea0_35 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1864];
    uint8_t f0x7e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_35) == 2025, "");
struct s_144a0fea0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_36) == 160, "");
struct s_144a0fea0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_37) == 64, "");
struct s_144a0fea0_38 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[6];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[41];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[94];
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_38) == 255, "");
struct s_144a0fea0_40 {
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[41];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[94];
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0fea0_40) == 255, "");
#define s_144a0fea0_0 class_1466b34f0

struct class_1466b34f0;
struct s_1400016d0_33;

int8_t sub_144a0fea0(struct class_1466b34f0 *a1, struct s_144a0fea0_1 *a2);

#ifdef __cplusplus
}
#endif
