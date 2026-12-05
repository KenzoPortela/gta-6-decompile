#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5e4c0_0 s_141a5e480_0

struct s_141a5e480_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5e480_0) == 85, "");
struct s_141a5e510_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5e510_0) == 85, "");
struct s_141a5e510_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[41];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a5e510_1) == 148, "");
#define s_141a5e350_32 class_146628a10

struct class_14659d550;
struct s_141a5e480_0;
struct s_141a5e480_0;
struct s_141a5e510_0;
struct s_141a5e510_1;

struct s_141a5e480_0 *sub_141a5e480(struct s_141a5e480_0 *a1);
uint128_t sub_141a5e4c0(struct s_141a5e4c0_0 *a1);
int8_t sub_141a5e510(struct s_141a5e510_0 *a1, struct s_141a5e510_1 *a2);

#ifdef __cplusplus
}
#endif
