#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133bda0_32 s_140001550_32
#define s_14133c160_0 s_1400076c0_32

struct s_14133bda0_33 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bda0_33) == 5240, "");
struct s_14133bda0_34 {
    uint8_t _pad_0x0[14744];
    uint32_t f0x3998_32;
    uint8_t _pad_0x399c[4];
    uint64_t f0x39a0_64;
    uint32_t f0x39a8_32;
    uint8_t _pad_0x39ac[4];
    uint64_t f0x39b0_64;
    uint32_t f0x39b8_32;
    uint8_t _pad_0x39bc[4];
    uint64_t f0x39c0_64;
    uint32_t f0x39c8_32;
    uint8_t _pad_0x39cc[4];
    uint64_t f0x39d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133bda0_34) == 14808, "");
struct s_14133c000_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4248];
    uint64_t f0x1100_64;
    uint64_t f0x1108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c000_0) == 4368, "");
struct s_14133c160_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133c160_32) == 16, "");

struct s_14133c000_0;
struct s_1400076c0_32;

extern uint64_t g_14abce1b8;

uint64_t sub_14133bda0(uint64_t a1, void *a2);
uint64_t sub_14133c000(struct s_14133c000_0 *a1, uint64_t a2);
uint64_t sub_14133c0b0(void *a1, uint64_t a2);
uint64_t sub_14133c160(struct s_14133c160_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
