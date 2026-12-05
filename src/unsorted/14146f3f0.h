#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14146f3f0_36 s_14002cd70_0
#define s_14146f3f0_40 s_14002eb40_47
#define s_14146f3f0_37 s_140322b60_36
#define s_14146f3f0_0 s_140a357c0_0
#define s_14146f3f0_34 s_1400095e0_32
#define s_14146f3f0_35 s_1400095a0_32
#define s_14146f3f0_39 s_140055dd0_32
#define s_14146f3f0_41 s_140104090_38
#define s_14146f3f0_44 s_14002eb40_45
#define s_14146f3f0_45 s_140095710_34
#define s_14146f3f0_48 s_1400095e0_32
#define s_14146f3f0_49 s_1400095e0_32
#define s_14146f3f0_50 s_140095710_34
#define s_14146f3f0_53 s_14146f3f0_52
#define s_14146f3f0_54 s_140001830_35
#define s_14146f3f0_55 s_14146f3f0_51
#define s_14146f3f0_57 s_1400720b0_37
#define s_14146f3f0_59 s_140003340_34
#define s_14146f3f0_60 s_1401a8010_41
#define s_14146f3f0_61 s_14002cc50_32

struct s_14146f3f0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[72];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[56];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_32) == 172, "");
struct s_14146f3f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_33) == 24, "");
struct s_14146f3f0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_38) == 24, "");
struct s_14146f3f0_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[23];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_42) == 32, "");
struct s_14146f3f0_43 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_43) == 168, "");
struct s_14146f3f0_46 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_46) == 168, "");
struct s_14146f3f0_51 {
    uint8_t _pad_0x0[4692];
    uint32_t f0x1254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_51) == 4696, "");
struct s_14146f3f0_52 {
    uint8_t _pad_0x0[4704];
    uint64_t f0x1260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_52) == 4712, "");
struct s_14146f3f0_56 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1700];
    uint32_t f0x6c0_32;
    uint8_t _pad_0x6c4[1916];
    uint32_t f0xe40_32;
    uint8_t _pad_0xe44[1028];
    uint64_t f0x1248_64;
    uint16_t f0x1250_16;
    uint8_t _pad_0x1252[2];
    uint32_t f0x1254_32;
    uint8_t _pad_0x1258[8];
    uint64_t f0x1260_64;
    uint8_t _pad_0x1268[6188];
    uint32_t f0x2a94_32;
    uint8_t _pad_0x2a98[123156];
    uint8_t f0x20bac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_56) == 134061, "");
struct s_14146f3f0_58 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[2];
    uint16_t f0x8e_16;
    uint8_t _pad_0x90[2];
    uint8_t f0x92_8;
    uint8_t _pad_0x93[205];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f3f0_58) == 356, "");
#define s_14146f3f0_47 class_14667ad00

struct s_140a357c0_0;

uint64_t sub_14146f3f0(struct s_14146f3f0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
