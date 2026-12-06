#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439eb5c0_32 s_141bcad10_33

struct s_1439eb5c0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[23928];
    uint32_t f0x5dc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439eb5c0_0) == 24004, "");
struct s_1439eb720_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint8_t _pad_0x7c[4];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[1];
    uint8_t f0x83_8;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439eb720_0) == 152, "");
struct s_1439eb720_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439eb720_1) == 83, "");

struct s_1439eb5c0_0;
struct s_1439eb720_0;
struct s_1439eb720_1;

uint64_t sub_1439eb5c0(struct s_1439eb5c0_0 *a1);
void sub_1439eb670(void);
void sub_1439eb720(struct s_1439eb720_0 *a1, struct s_1439eb720_1 *a2);

#ifdef __cplusplus
}
#endif
