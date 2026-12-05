#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ce5350_33 s_141ce5350_32

struct s_141ce5350_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce5350_0) == 40, "");
struct s_141ce5350_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce5350_32) == 24, "");

struct s_141ce5350_0;

extern uint64_t g_1498fa0f0;
extern uint64_t g_1498fa110;

void sub_141ce5350(struct s_141ce5350_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
