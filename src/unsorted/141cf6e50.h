#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf7260_0 s_141cf6e50_0
#define s_141cf6e50_3 s_140014c20_0
#define s_141cf7260_1 s_1400155c0_1

struct s_141cf6e50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t f0x43_8;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf6e50_0) == 76, "");
struct s_141cf6e50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[1];
    uint8_t f0x16_8;
    uint8_t f0x17_8;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf6e50_1) == 58, "");

struct s_141cf6e50_0;
struct s_141cf6e50_1;
struct s_140014c20_0;
struct s_141cf6e50_0;
struct s_1400155c0_1;

void sub_141cf6e50(struct s_141cf6e50_0 *a1, struct s_141cf6e50_1 *a2, uint32_t a3, struct s_141cf6e50_3 *a4, uint32_t a5, uint8_t a6);
void sub_141cf7260(struct s_141cf7260_0 *a1, struct s_141cf7260_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
