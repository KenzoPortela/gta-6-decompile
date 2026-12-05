#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0af40_1 s_140001440_32
#define s_141a0af40_32 s_1401338a0_32

struct s_141a0b0b0_0 {
    uint8_t _pad_0x0[576];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[4];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0b0b0_0) == 592, "");

struct s_140001440_32;
struct s_141a0b0b0_0;

extern uint32_t g_14ab76ce0;
extern uint64_t g_14ab76ce8;

void sub_141a0af40(uint32_t a1, struct s_141a0af40_1 *a2);
void sub_141a0b0b0(struct s_141a0b0b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
