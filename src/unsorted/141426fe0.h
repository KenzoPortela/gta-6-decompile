#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141426fe0_33 s_14031a940_35
#define s_141118620_2 s_14002ca80_1

struct s_141426fe0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141426fe0_34) == 128, "");
#define s_141426fe0_0 class_1463e5de0
#define s_141426fe0_32 class_146628a10

struct class_1463e5de0;
struct s_14002ca80_1;

extern uint64_t g_148fe0848;

void sub_141426fe0(struct class_1463e5de0 *a1, struct s_141118620_2 *a2);

#ifdef __cplusplus
}
#endif
