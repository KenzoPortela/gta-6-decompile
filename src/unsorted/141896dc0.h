#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141896dc0_32 s_1400016d0_33
#define s_141896dc0_1 s_1402530a0_3
#define s_141896dc0_33 s_1400095a0_32

struct s_141896dc0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141896dc0_2) == 16, "");
#define s_141896dc0_34 class_1463e5de0

struct s_1402530a0_3;
struct s_141896dc0_2;

extern uint64_t g_149e49680;

uint64_t class_146336900__vf7(uint64_t a1, struct s_141896dc0_1 *a2, struct s_141896dc0_2 *a3);

#ifdef __cplusplus
}
#endif
