#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143161b00_32 s_140243b80_32
#define s_143161b00_33 s_1400189b0_35

struct s_143161b00_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143161b00_34) == 16, "");

extern uint64_t g_146ded390;

int32_t sub_143161b00(uint32_t a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
