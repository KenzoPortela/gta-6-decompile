#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173cd90_32 s_140001440_34
#define s_14173cde0_32 s_1400019e0_34

struct s_14173cde0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[72];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173cde0_0) == 80, "");

struct s_14173cde0_0;

extern uint8_t g_14a922d48[];
extern uint32_t g_14a922d4c;
extern uint64_t g_14a922d50;

void sub_14173cd90(uint32_t a1, uint32_t a2);
void sub_14173cde0(struct s_14173cde0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
