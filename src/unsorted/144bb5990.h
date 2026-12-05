#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bb5990_34 s_141e102b0_0
#define s_144bb5990_1 s_140051bc0_1
#define s_144bb5990_32 s_140003340_34
#define s_144bb5990_33 s_141c886d0_40
#define s_144bb5990_35 s_144bb2ec0_43
#define s_144bb5990_38 s_1400b64e0_34
#define s_144bb5990_39 s_1400065c0_32
#define s_144bb5990_40 s_14000bb80_33
#define s_144bb5990_42 s_1400b64e0_34
#define s_144bb5990_43 s_1400955c0_34
#define s_144bb5990_44 s_14005d3e0_43
#define s_144bb5990_45 s_140014c20_0
#define s_144bb5990_47 s_141c886d0_33
#define s_144bb5990_48 s_141c886d0_38

struct s_144bb5990_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb5990_2) == 72, "");
struct s_144bb5990_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[2];
            uint16_t f0xa_16;
            uint8_t _pad_0xc[128];
            uint16_t f0x8c_16;
            uint8_t _pad_0x8e[2];
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[210];
            uint16_t f0x164_16;
            uint16_t f0x166_16;
            uint8_t _pad_0x168[28];
            uint8_t f0x184_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb5990_36) == 389, "");
struct s_144bb5990_37 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[72];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb5990_37) == 91, "");
struct s_144bb5990_41 {
    uint8_t _pad_0x0[4680];
    uint64_t f0x1248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb5990_41) == 4688, "");
struct s_144bb5990_46 {
    uint8_t _pad_0x0[3884];
    union { uint32_t f0xf2c_32; float f0xf2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb5990_46) == 3888, "");

struct s_140051bc0_1;
struct s_144bb5990_2;

int8_t sub_144bb5990(void *a1, struct s_144bb5990_1 *a2, struct s_144bb5990_2 *a3);

#ifdef __cplusplus
}
#endif
