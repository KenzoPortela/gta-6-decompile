#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c3cfa0_32 s_1404f7c30_32
#define s_141c3cfa0_34 s_140003fc0_0

struct s_141c3cfa0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[144];
    uint32_t f0x120_32;
    uint64_t f0x124_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c3cfa0_33) == 300, "");
#define s_141c3cfa0_0 class_1461ddc20

#define s_141c3cfa0_0 class_1461ddc20
struct class_1461ddc20;

extern uint8_t g_1475a0134[];

void sub_141c3cfa0(struct s_141c3cfa0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
