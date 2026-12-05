#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14286e6b0_32 s_140001440_32
#define s_14286e6b0_34 s_140003730_35
#define s_14286e6b0_35 s_140001440_34

struct s_14286e6b0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[1076];
    uint32_t f0x544_32;
    uint8_t _pad_0x548[12];
    uint32_t f0x554_32;
    uint8_t _pad_0x558[96];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[4];
    uint32_t f0x5c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286e6b0_0) == 1476, "");
struct s_14286e6b0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286e6b0_33) == 144, "");

struct s_14286e6b0_0;

extern uint32_t g_1478b1a94;
extern uint32_t g_1478b1a98;
extern uint32_t g_1478b1ab0;
extern uint32_t g_1478b1ab8;

int8_t sub_14286e6b0(struct s_14286e6b0_0 *a1);
float sub_14286e9e0(void);
float sub_14286e9f0(void);

#ifdef __cplusplus
}
#endif
