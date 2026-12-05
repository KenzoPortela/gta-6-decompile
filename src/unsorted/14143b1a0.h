#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143b1a0_32 s_140040120_33
#define s_14143cbe0_0 s_14143b1a0_32
#define s_14143b1a0_42 s_14143b1a0_34
#define s_14143b1a0_44 s_14143b1a0_34
#define s_14143b1a0_51 s_14143b1a0_34
#define s_14143cba0_1 s_14143b1a0_34
#define s_14143b1a0_35 s_140040120_33
#define s_14143b1a0_37 s_140040120_33
#define s_14143b1a0_38 s_140005030_32
#define s_14143b1a0_39 s_140040120_33
#define s_14143b1a0_40 s_140040120_33
#define s_14143b1a0_41 s_14143b1a0_33
#define s_14143b1a0_43 s_14143b1a0_33
#define s_14143b1a0_45 s_140005030_32
#define s_14143b1a0_46 s_140040120_33
#define s_14143b1a0_47 s_140040120_33
#define s_14143b1a0_48 s_1400065c0_32
#define s_14143b1a0_49 s_1400065c0_32
#define s_14143b1a0_50 s_1400065c0_32
#define s_14143b1a0_52 s_1404a9040_32
#define s_14143b1a0_54 s_14047bc20_34
#define s_14143b1a0_56 s_14047bc20_34
#define s_14143b1a0_57 s_1400fd5e0_32

struct s_14143b1a0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[14];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_1) == 152, "");
struct s_14143b1a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_33) == 24, "");
struct s_14143b1a0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint8_t f0x14_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_34) == 21, "");
struct s_14143b1a0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[38];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint32_t f0x38_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_36) == 60, "");
struct s_14143b1a0_53 {
    uint8_t _pad_0x0[120];
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_53) == 124, "");
struct s_14143b1a0_55 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143b1a0_55) == 124, "");

struct s_14143b1a0_1;
struct s_14143b1a0_34;
struct s_140040120_33;

void sub_14143b1a0(void *a1, struct s_14143b1a0_1 *a2);
int8_t sub_14143cba0(void *a1, struct s_14143cba0_1 *a2);
void sub_14143cbe0(struct s_14143cbe0_0 *a1);

#ifdef __cplusplus
}
#endif
