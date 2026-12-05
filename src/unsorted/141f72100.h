#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f72100_1 s_140196350_32

struct s_141f72100_2 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[340];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72100_2) == 360, "");

struct s_140196350_32;
struct s_141f72100_2;

extern uint8_t g_1475a1b70[];
extern uint8_t g_1475a1b80[];

struct s_141f72100_1 *class_1461de130__vf17(uint64_t a1, struct s_141f72100_1 *a2, struct s_141f72100_2 *a3);

#ifdef __cplusplus
}
#endif
