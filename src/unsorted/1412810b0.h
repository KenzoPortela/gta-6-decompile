#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412810b0_32 s_140014c20_0

struct s_1412810b0_1 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[96];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412810b0_1) == 152, "");

struct s_1412810b0_1;

extern uint8_t g_147bc8d40[];

void sub_1412810b0(void *a1, struct s_1412810b0_1 *a2);

#ifdef __cplusplus
}
#endif
