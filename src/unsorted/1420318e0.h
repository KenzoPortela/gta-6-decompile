#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420318e0_1 s_140001440_32
#define s_1420318e0_32 s_140001550_32
#define s_1420318e0_35 s_140003a10_33
#define s_1420318e0_36 s_14001a000_35
#define s_1420318e0_37 s_140003a10_33

struct s_1420318e0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420318e0_33) == 32, "");
struct s_1420318e0_34 {
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420318e0_34) == 268, "");

struct s_140001440_32;

extern uint8_t g_14a94c1b0[];
extern uint8_t g_14a94c1c0[];
extern uint8_t g_14a94c1d0[];
extern uint8_t g_14a94c1e0[];

int32_t class_14646ee70__vf12(uint64_t a1, struct s_1420318e0_1 *a2, uint64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
