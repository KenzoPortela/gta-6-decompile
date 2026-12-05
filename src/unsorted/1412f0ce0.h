#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412f0cf0_32 s_1401338a0_32
#define s_1412f0d60_32 s_140001550_32
#define s_1412f0d60_34 s_140002320_36
#define s_1412f0d60_35 s_140003a10_33

struct s_1412f0d60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[10838];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[1944];
    uint32_t f0x3214_32;
    uint8_t _pad_0x3218[32780];
    uint32_t f0xb224_32;
    uint8_t _pad_0xb228[24];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[39];
    uint8_t f0xb26f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0d60_0) == 45680, "");
struct s_1412f0d60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[168];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[552];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[8];
    uint32_t f0x33c_32;
    uint8_t f0x340_8;
    uint8_t _pad_0x341[3];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f0d60_33) == 837, "");

struct s_1412f0d60_0;

int8_t sub_1412f0ce0(void);
void sub_1412f0cf0(void);
void sub_1412f0d60(struct s_1412f0d60_0 *a1);

#ifdef __cplusplus
}
#endif
