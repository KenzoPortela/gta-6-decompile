#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142121fd0_36 s_140049600_0
#define s_142121fd0_34 s_1401a3360_32
#define s_142121fd0_37 s_1400535c0_34
#define s_142121fd0_38 s_140003ab0_36
#define s_142121fd0_39 s_14003b570_1
#define s_142121fd0_40 s_140003ab0_36

struct s_142121fd0_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[1075];
    uint8_t f0x497_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142121fd0_32) == 1176, "");
struct s_142121fd0_33 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142121fd0_33) == 128, "");
struct s_142121fd0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142121fd0_35) == 52, "");

struct class_1466899e0;


#ifdef __cplusplus
}
#endif
