#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428907b0_40 s_1428907b0_34
#define s_1428907b0_36 s_14056fec0_51
#define s_1428907b0_37 s_14003aff0_32
#define s_1428907b0_38 s_140080c20_0
#define s_142890b00_32 s_1400535c0_34
#define s_142890b00_33 s_1400535c0_34
#define s_142890b00_34 s_1400682f0_32
#define s_142890e10_0 s_142890d20_0
#define s_142890f20_0 s_142890d20_0
#define s_142891250_0 s_142890d20_0
#define s_142890e80_0 s_142890d80_0
#define s_1428912b0_0 s_142891060_0

struct s_1428907b0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428907b0_32) == 92, "");
struct s_1428907b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428907b0_33) == 24, "");
struct s_1428907b0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428907b0_34) == 33, "");
struct s_1428907b0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[36];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428907b0_35) == 93, "");
struct s_1428907b0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428907b0_39) == 24, "");
struct s_142890d20_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142890d20_0) == 44, "");
struct s_142890d80_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint8_t _pad_0x3a[6];
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[12];
            uint32_t f0x38_32;
            uint8_t _pad1_0x3c[12];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142890d80_0) == 76, "");
struct s_142891060_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142891060_0) == 76, "");

struct class_1462faa90;
struct class_14659e650;
struct s_142890d20_0;
struct s_142890d80_0;
struct s_142890d20_0;
struct s_142890d80_0;
struct s_142890d20_0;
struct s_142891060_0;
struct s_142890d20_0;
struct s_142891060_0;

extern const uint8_t g_1462faa90[];
extern uint64_t g_14692eb38;

struct class_14659e650 *class_1462faa90__vf8(void);
int8_t sub_142890d20(struct s_142890d20_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
int8_t sub_142890d80(struct s_142890d80_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_142890e10(struct s_142890e10_0 *a1);
void sub_142890e80(struct s_142890e80_0 *a1);
void sub_142890f20(struct s_142890f20_0 *a1, uint32_t a2);
void sub_142891060(struct s_142891060_0 *a1, uint32_t a2);
void sub_142891250(struct s_142891250_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4);
void sub_1428912b0(struct s_1428912b0_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
