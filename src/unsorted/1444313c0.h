#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444313c0_33 s_140096f50_49

struct s_1444313c0_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[12];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[146];
    uint16_t f0x112_16;
    uint8_t _pad_0x114[92];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444313c0_0) == 388, "");
struct s_1444313c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444313c0_1) == 16, "");
struct s_1444313c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444313c0_32) == 72, "");

struct s_1444313c0_0;
struct s_1444313c0_1;

void sub_1444313c0(struct s_1444313c0_0 *a1, struct s_1444313c0_1 *a2, uint16_t a3, uint128_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
