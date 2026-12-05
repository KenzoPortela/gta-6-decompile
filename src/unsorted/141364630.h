#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141364630_34 s_1400016d0_33
#define s_141364630_32 s_14078b900_33
#define s_141364630_33 s_1401f7500_156
#define s_141364630_35 s_140ba60e0_35
#define s_141364630_37 s_140001440_34
#define s_141364630_39 s_140002320_36
#define s_141364630_41 s_140001440_34
#define s_141364630_42 s_140938190_32
#define s_141364630_43 s_140001440_32
#define s_141364630_44 s_14040ca90_36
#define s_141364630_46 s_140002320_36
#define s_141364630_47 s_140002320_36

struct s_141364630_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4288];
    uint32_t f0x10d0_32;
    uint8_t _pad_0x10d4[76];
    uint8_t f0x1120_8;
    uint8_t _pad_0x1121[59199];
    uint32_t f0xf860_32;
    uint8_t f0xf864_8;
    uint8_t _pad_0xf865[3];
    uint32_t f0xf868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364630_0) == 63596, "");
struct s_141364630_36 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[64];
    uint8_t f0x12c_8;
    uint8_t _pad_0x12d[3];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[154];
    uint16_t f0x1ce_16;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364630_36) == 468, "");
struct s_141364630_38 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[60];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364630_38) == 308, "");
struct s_141364630_40 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364630_40) == 312, "");
struct s_141364630_45 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[32];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141364630_45) == 272, "");

struct s_141364630_0;

int32_t sub_141364630(struct s_141364630_0 *a1);

#ifdef __cplusplus
}
#endif
