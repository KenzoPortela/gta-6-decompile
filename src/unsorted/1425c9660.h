#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425c9670_35 s_140014250_35
#define s_1425c9890_32 s_1405aa280_36

struct s_1425c9670_32 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[8];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[1928];
    uint32_t f0x988_32;
    uint32_t f0x98c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9670_32) == 2448, "");
struct s_1425c9670_34 {
    uint8_t _pad_0x0[4456];
    uint32_t f0x1168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9670_34) == 4460, "");
struct s_1425c9670_36 {
    uint8_t _pad_0x0[3672];
    uint64_t f0xe58_64;
    uint32_t f0xe60_32;
    uint32_t f0xe64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9670_36) == 3688, "");
struct s_1425c9670_37 {
    uint8_t _pad_0x0[47507];
    uint8_t f0xb993_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9670_37) == 47508, "");
struct s_1425c9890_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[80];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9890_0) == 256, "");
struct s_1425c9890_33 {
    uint8_t _pad_0x0[3672];
    uint64_t f0xe58_64;
    uint8_t _pad_0xe60[4];
    uint32_t f0xe64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425c9890_33) == 3688, "");
#define s_1425c9670_33 class_1461ecdb0

struct s_1425c9890_0;

void sub_1425c9660(void);
void sub_1425c9670(void);
int8_t sub_1425c9890(struct s_1425c9890_0 *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
