#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424d41f0_32 s_1404a2380_0
#define s_1424d41f0_35 s_1404a2380_0
#define s_1424d41f0_2 s_140001440_32
#define s_1424d41f0_34 s_1402720a0_2
#define s_1424d41f0_36 s_14000b830_32

struct s_1424d41f0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[7];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t _pad_0x33[29];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d41f0_0) == 112, "");
struct s_1424d41f0_3 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d41f0_3) == 160, "");
struct s_1424d41f0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d41f0_33) == 144, "");
struct s_1424d41f0_37 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d41f0_37) == 144, "");
struct s_1424d41f0_38 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[11];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424d41f0_38) == 192, "");

struct s_1424d41f0_0;
struct s_140001440_32;
struct s_1424d41f0_3;

int32_t sub_1424d41f0(struct s_1424d41f0_0 *a1, uint64_t a2, struct s_1424d41f0_2 *a3, struct s_1424d41f0_3 *a4);

#ifdef __cplusplus
}
#endif
