#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fabb00_33 s_140003730_35
#define s_141fabb00_34 s_1417a0260_38
#define s_141fabb00_35 s_140003730_35
#define s_141fabb00_36 s_1417a0260_38
#define s_141fabb00_37 s_140001440_34

struct s_141fabb00_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fabb00_32) == 184, "");

int32_t sub_141fabb00(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
