#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144958b60_33 s_140034e90_1
#define s_144958b60_40 s_140075a70_38
#define s_144958b60_35 s_140096f50_37
#define s_144958b60_36 s_14001bfc0_32
#define s_144958b60_37 s_1401ad260_0
#define s_144958b60_39 s_140218410_32

struct s_144958b60_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[11];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[16];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958b60_1) == 60, "");
struct s_144958b60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958b60_32) == 56, "");
struct s_144958b60_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958b60_34) == 64, "");
struct s_144958b60_38 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[30];
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144958b60_38) == 121, "");

struct class_1466984a0;
struct s_144958b60_1;


#ifdef __cplusplus
}
#endif
