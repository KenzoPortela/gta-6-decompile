#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1d600_1 s_1412db420_34
#define s_142d1d790_1 s_1416aa870_32

struct s_142d1d6b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d6b0_0) == 40, "");
struct s_142d1d800_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d800_0) == 64, "");
struct s_142d1d870_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[17];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d870_0) == 89, "");

struct class_14659e650;
struct s_14122a900_0;
struct s_1412db420_34;
struct s_142d1d6b0_0;
struct s_1416aa870_32;
struct s_142d1d800_0;
struct s_142d1d870_0;

extern uint64_t g_146a1c5c8;
extern uint64_t g_146a1c7d0;

void sub_142d1d600(uint64_t a1, struct s_142d1d600_1 *a2);
void sub_142d1d610(void *a1, uint16_t a2);
void sub_142d1d660(uint64_t a1, uint16_t a2);
void sub_142d1d6b0(struct s_142d1d6b0_0 *a1);
struct class_14659e650 *sub_142d1d750(void);
struct s_14122a900_0 *sub_142d1d760(void);
void sub_142d1d790(uint64_t a1, struct s_142d1d790_1 *a2);
struct class_14659e650 *sub_142d1d7a0(void);
struct s_142d1d870_0 *sub_142d1d7b0(void);
void sub_142d1d7e0(uint64_t a1, struct s_142d1d870_0 *a2);
void sub_142d1d7f0(uint64_t a1, struct s_142d1d6b0_0 *a2);
int32_t sub_142d1d800(struct s_142d1d800_0 *a1);
struct s_142d1d870_0 *sub_142d1d870(struct s_142d1d870_0 *a1);

#ifdef __cplusplus
}
#endif
