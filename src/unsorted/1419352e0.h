#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419352e0_0 s_1400016d0_33
#define s_1419352e0_1 s_1400016d0_33

struct s_1419352e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419352e0_32) == 16, "");
struct s_1419352e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419352e0_33) == 26, "");
struct s_1419352e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419352e0_34) == 73, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_14a4a0122;
extern uint8_t g_14a4a0123;

int8_t sub_1419352e0(struct s_1419352e0_0 *a1, struct s_1419352e0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
