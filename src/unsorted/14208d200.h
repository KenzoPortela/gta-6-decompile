#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208d200_1 s_140d880e0_1
#define s_14208d200_33 s_1400019e0_34
#define s_14208d200_34 s_1400019e0_34
#define s_14208d200_35 s_14000b5b0_33
#define s_14208d200_36 s_1400019e0_34
#define s_14208d200_37 s_140002320_36

struct s_14208d200_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[20];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[20];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[5];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208d200_0) == 290, "");
struct s_14208d200_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208d200_32) == 120, "");

struct s_14208d200_0;
struct s_140d880e0_1;

void sub_14208d200(struct s_14208d200_0 *a1, struct s_14208d200_1 *a2);

#ifdef __cplusplus
}
#endif
