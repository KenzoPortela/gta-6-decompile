#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbb0c0_32 s_140001550_32
#define s_141cbb0c0_33 s_140003a10_33
#define s_141cbb0c0_34 s_140003fc0_33
#define s_141cbb210_32 s_140005a50_0
#define s_141cbb350_32 s_140001550_32
#define s_141cbb350_33 s_140003a10_33
#define s_141cbb350_34 s_140003fc0_33
#define s_141cbb350_35 s_140003a10_33
#define s_141cbb350_36 s_140003a10_33

struct s_141cbb210_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint64_t f0x4c_64;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[81];
            uint64_t f0x51_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbb210_0) == 108, "");
struct s_141cbb350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[36];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[80];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[16];
            uint16_t f0xe8_16;
            uint8_t _pad_0xea[2];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[48];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint32_t f0x130_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[252];
            uint64_t f0x128_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbb350_0) == 308, "");

struct class_146353a90;
struct s_141cbb210_0;
struct s_141cbb350_0;

extern const uint8_t g_146353a90[];

struct s_141cbb210_0 *sub_141cbb210(struct s_141cbb210_0 *a1);
struct s_141cbb350_0 *sub_141cbb350(struct s_141cbb350_0 *a1);

#ifdef __cplusplus
}
#endif
