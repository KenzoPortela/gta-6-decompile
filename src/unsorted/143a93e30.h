#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a93f10_32 s_140001550_32
#define s_143a93f10_33 s_140003a10_33
#define s_143a93f10_34 s_140003fc0_33

struct s_143a93e70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a93e70_1) == 60, "");
struct s_143a93f10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a93f10_0) == 68, "");

struct s_143a93e70_1;
struct s_143a93f10_0;

struct s_143a93f10_0 *sub_143a93e30(void);
void sub_143a93e60(uint64_t a1, struct s_143a93f10_0 *a2);
void sub_143a93e70(uint64_t a1, struct s_143a93e70_1 *a2);
struct s_143a93f10_0 *sub_143a93f10(struct s_143a93f10_0 *a1);

#ifdef __cplusplus
}
#endif
