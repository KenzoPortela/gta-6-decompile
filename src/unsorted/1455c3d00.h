#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c3d00_33 s_14005c700_37
#define s_1455c3d00_34 s_140003730_35
#define s_1455c3d00_35 s_1400065c0_32
#define s_1455c3d00_36 s_1400065c0_32

struct s_1455c3d00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3d00_0) == 37, "");
struct s_1455c3d00_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3d00_1) == 232, "");
struct s_1455c3d00_32 {
    uint8_t _pad_0x0[364];
    uint8_t f0x16c_8;
    uint8_t _pad_0x16d[7];
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[17448];
    uint32_t f0x45a0_32;
    union { uint32_t f0x45a4_32; float f0x45a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c3d00_32) == 17832, "");

struct s_1455c3d00_0;
struct s_1455c3d00_1;

int8_t sub_1455c3d00(struct s_1455c3d00_0 *a1, struct s_1455c3d00_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
