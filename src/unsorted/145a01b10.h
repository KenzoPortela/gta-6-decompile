#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a02000_0 s_141d4a510_0
#define s_145a01b10_0 s_141d4a510_1
#define s_145a01d60_0 s_143e1a970_0
#define s_145a02130_0 s_143e1aaf0_0
#define s_145a01c80_0 s_142261740_0
#define s_145a01d00_0 s_145a01cc0_0
#define s_145a01dd0_0 s_140594db0_1
#define s_145a01e00_0 s_140594db0_1
#define s_145a01e30_0 s_140594db0_1
#define s_145a01e60_0 s_140594db0_1

struct s_145a01cc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a01cc0_0) == 56, "");
struct s_145a01e90_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[36];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[128];
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint8_t f0x120_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a01e90_0) == 289, "");
struct s_145a01f00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[1024];
    uint64_t f0x440_64;
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint64_t f0x458_64;
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint64_t f0x470_64;
    uint64_t f0x478_64;
    uint64_t f0x480_64;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a01f00_0) == 1200, "");

struct s_141d4a510_1;
struct s_142261740_0;
struct s_145a01cc0_0;
struct s_145a01cc0_0;
struct s_143e1a970_0;
struct s_140594db0_1;
struct s_140594db0_1;
struct s_140594db0_1;
struct s_140594db0_1;
struct s_145a01e90_0;
struct s_145a01f00_0;
struct s_141d4a510_0;
struct s_143e1aaf0_0;

struct s_145a01b10_0 *sub_145a01b10(struct s_145a01b10_0 *a1);
struct s_145a01c80_0 *sub_145a01c80(struct s_145a01c80_0 *a1);
struct s_145a01cc0_0 *sub_145a01cc0(struct s_145a01cc0_0 *a1);
struct s_145a01d00_0 *sub_145a01d00(struct s_145a01d00_0 *a1);
struct s_145a01d60_0 *sub_145a01d60(struct s_145a01d60_0 *a1);
void sub_145a01dd0(struct s_145a01dd0_0 *a1);
void sub_145a01e00(struct s_145a01e00_0 *a1);
void sub_145a01e30(struct s_145a01e30_0 *a1);
void sub_145a01e60(struct s_145a01e60_0 *a1);
struct s_145a01e90_0 *sub_145a01e90(struct s_145a01e90_0 *a1);
struct s_145a01f00_0 *sub_145a01f00(struct s_145a01f00_0 *a1);
struct s_145a02000_0 *sub_145a02000(struct s_145a02000_0 *a1);
struct s_145a02130_0 *sub_145a02130(struct s_145a02130_0 *a1);

#ifdef __cplusplus
}
#endif
