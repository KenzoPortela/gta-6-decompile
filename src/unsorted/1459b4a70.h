#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459b4a70_32 s_140a584c0_0
#define s_1459b4a70_35 s_141c3d480_34
#define s_1459b4a70_36 s_14000c2f0_34
#define s_1459b4a70_37 s_14000c2f0_34
#define s_1459b4a70_39 s_1402c2360_34

struct s_1459b4a70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b4a70_1) == 104, "");
struct s_1459b4a70_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[24];
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[220];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[332];
            uint32_t f0x14c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b4a70_33) == 336, "");
struct s_1459b4a70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[22];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b4a70_34) == 67, "");
struct s_1459b4a70_38 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[35];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b4a70_38) == 292, "");

struct class_1465eaf10;
struct s_1459b4a70_1;


#ifdef __cplusplus
}
#endif
