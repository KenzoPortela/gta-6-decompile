#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14187e590_32 s_14002ca80_1
#define s_14187e630_0 s_14002ca80_1
#define s_14187e630_33 s_1400763f0_36
#define s_14187e630_1 s_141427680_33
#define s_14187e630_37 s_14187e630_36
#define s_14187e630_38 s_14187e630_35
#define s_14187e630_39 s_1400856c0_33
#define s_14187e630_48 s_140040120_33
#define s_14187e630_49 s_1400c3e00_32
#define s_14187e630_50 s_1405ec300_33
#define s_141427680_33 s_1400f3720_47

struct s_14187e630_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_34) == 108, "");
struct s_14187e630_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_35) == 48, "");
struct s_14187e630_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_36) == 56, "");
struct s_14187e630_40 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_40) == 56, "");
struct s_14187e630_41 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_41) == 97, "");
struct s_14187e630_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[22];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint8_t f0x60_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_42) == 97, "");
struct s_14187e630_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_43) == 40, "");
struct s_14187e630_44 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[15];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_44) == 56, "");
struct s_14187e630_45 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[37];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_45) == 56, "");
struct s_14187e630_46 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[7];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_46) == 18, "");
struct s_14187e630_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187e630_47) == 480, "");
#define s_14187e590_0 class_1463e5de0
#define s_14187e630_51 class_1463e5de0
#define s_14187e630_32 class_146622850

struct class_1463e5de0;
struct s_14002ca80_1;
struct s_1400f3720_47;

extern uint8_t g_1492e13c0[];

uint64_t sub_14187e590(struct class_1463e5de0 *a1);
uint64_t sub_14187e630(struct s_14187e630_0 *a1, struct s_14187e630_1 *a2, struct class_1463e5de0 *a3);

#ifdef __cplusplus
}
#endif
