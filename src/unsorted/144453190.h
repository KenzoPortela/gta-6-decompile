#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144453190_32 s_140001550_32
#define s_144453190_35 s_140234900_34
#define s_144453190_36 s_140003a10_33
#define s_144453190_37 s_140003a10_33
#define s_144453190_39 s_140096f50_165
#define s_144453190_41 s_140076200_36

struct s_144453190_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[11];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[144];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[4];
    uint16_t f0xd6_16;
    uint8_t _pad_0xd8[90];
    uint16_t f0x132_16;
    uint16_t f0x134_16;
    uint16_t f0x136_16;
    uint8_t _pad_0x138[30];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453190_1) == 343, "");
struct s_144453190_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453190_33) == 176, "");
struct s_144453190_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453190_34) == 136, "");
struct s_144453190_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[27];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453190_38) == 64, "");
struct s_144453190_40 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144453190_40) == 136, "");

struct s_144453190_1;

void sub_144453190(void *a1, struct s_144453190_1 *a2);

#ifdef __cplusplus
}
#endif
