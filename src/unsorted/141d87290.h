#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d87290_32 s_140a584c0_0
#define s_141d87290_38 s_140a584c0_0
#define s_141d87290_34 s_141a38e10_35
#define s_141d87290_36 s_141c28360_1
#define s_141d87290_35 s_1401037d0_1
#define s_141d87290_40 s_140183fc0_32
#define s_141d87290_41 s_140055dd0_32
#define s_141d87290_43 s_140ac20f0_39
#define s_141d87290_44 s_140596da0_50
#define s_141d87290_47 s_140596da0_50
#define s_141d87290_49 s_140026960_0
#define s_141d87290_50 s_1400189b0_35
#define s_141d87290_51 s_140003340_34
#define s_141d87290_53 s_14004af20_32

struct s_141d87290_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_1) == 72, "");
struct s_141d87290_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[3];
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_33) == 38, "");
struct s_141d87290_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_37) == 64, "");
struct s_141d87290_39 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[40];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[32];
    uint64_t f0xbc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_39) == 196, "");
struct s_141d87290_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_42) == 64, "");
struct s_141d87290_45 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_45) == 64, "");
struct s_141d87290_46 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_46) == 176, "");
struct s_141d87290_48 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_48) == 24, "");
struct s_141d87290_52 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[124];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d87290_52) == 232, "");

struct s_141d87290_1;

int8_t class_1465eafb0__vf10(uint64_t a1, struct s_141d87290_1 *a2);

#ifdef __cplusplus
}
#endif
