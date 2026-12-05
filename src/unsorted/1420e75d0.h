#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e75d0_32 s_1400016d0_33
#define s_1420e75d0_33 s_140749000_34

struct s_1420e75d0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e75d0_34) == 16, "");

struct s_14004dc20_0;

extern uint8_t g_149dc5c38[];
extern uint32_t g_149dc5c40;

int32_t class_14660be10__vf4(uint64_t a1, struct s_14004dc20_0 *a2);

#ifdef __cplusplus
}
#endif
