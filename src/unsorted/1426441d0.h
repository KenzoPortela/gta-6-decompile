#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426441d0_32 s_140145b90_0
#define s_142644290_0 s_14046d820_33

struct s_1426441d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426441d0_1) == 28, "");
struct s_142644290_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142644290_32) == 72, "");
struct s_142644290_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142644290_33) == 40, "");

struct class_14659e650;
struct s_1426441d0_1;
struct s_14046d820_33;

extern uint64_t g_1468ee148;

void sub_1426441d0(uint64_t a1, struct s_1426441d0_1 *a2);
int32_t sub_142644290(struct s_142644290_0 *a1);
struct class_14659e650 *sub_1426443b0(void);
int32_t sub_1426443c0(uint64_t a1, struct s_142644290_0 *a2);

#ifdef __cplusplus
}
#endif
