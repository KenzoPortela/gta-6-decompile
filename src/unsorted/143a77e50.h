#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a77ea0_32 s_14005c700_36
#define s_143a77ea0_40 s_14005c700_36
#define s_143a78a40_2 s_14005c700_36
#define s_143a78a40_33 s_14005c700_36
#define s_143a77ea0_33 s_14005c700_37
#define s_143a77ea0_43 s_14005c700_37
#define s_143a78a40_34 s_14005c700_37
#define s_143a77ea0_42 s_14005c700_43
#define s_143a78a40_1 s_1402a1900_1
#define s_143a78a40_35 s_1407e9e30_0
#define s_143a78a40_32 s_1420717d0_42
#define s_143a77ea0_37 s_14001a900_38
#define s_143a77ea0_38 s_14005c700_37
#define s_143a77ea0_39 s_143a75900_2
#define s_143a77ea0_41 s_140050480_35
#define s_143a77ea0_44 s_14001a900_38
#define s_143a77ea0_45 s_140003730_35
#define s_143a77ea0_46 s_140003730_35
#define s_143a77ea0_47 s_140003730_35
#define s_143a77ea0_48 s_140003730_35
#define s_143a78a40_36 s_14000cce0_39
#define s_143a78a40_37 s_140032130_34
#define s_143a78a40_41 s_14001a900_38

struct s_143a77ea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[196];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[252];
            uint64_t f0xfc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a77ea0_0) == 260, "");
struct s_143a77ea0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[2];
            uint16_t f0x16_16;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[14];
            uint16_t f0xe_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a77ea0_34) == 37, "");
struct s_143a77ea0_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a77ea0_35) == 232, "");
struct s_143a77ea0_36 {
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a77ea0_36) == 20, "");
struct s_143a78a40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78a40_0) == 24, "");
struct s_143a78a40_38 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint16_t f0x6_16;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78a40_38) == 12, "");
struct s_143a78a40_39 {
    uint8_t _pad_0x0[16392];
    uint32_t f0x4008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78a40_39) == 16396, "");
struct s_143a78a40_40 {
    uint8_t _pad_0x0[16384];
    uint32_t f0x4000_32;
    uint8_t _pad_0x4004[4];
    uint32_t f0x4008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a78a40_40) == 16396, "");

struct class_1465266e0;
struct class_146526750;
struct s_1407e9e30_0;
struct s_143a77ea0_0;
struct s_143a78a40_0;
struct s_1402a1900_1;
struct s_14005c700_36;

extern const uint8_t g_1465266e0[];
extern const uint8_t g_146526750[];
extern uint32_t g_149e4467c;

int8_t sub_143a77ea0(struct s_143a77ea0_0 *a1, struct s_1407e9e30_0 *a2);
void sub_143a78a40(struct s_143a78a40_0 *a1, struct s_143a78a40_1 *a2, struct s_143a78a40_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
