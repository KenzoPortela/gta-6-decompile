#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141488840_33 s_140151410_33
#define s_141488840_34 s_1400019e0_34

struct s_141488840_32 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[513];
    uint8_t f0x315_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488840_32) == 790, "");
struct s_141488950_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2540];
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488950_32) == 2560, "");

struct class_146707380;
#define s_145100c00_0 class_1463cda20
struct class_1463cda20;

extern uint64_t g_146dd9ce0;
extern uint32_t g_14ab440a4;

int32_t sub_141488950(struct s_145100c00_0 *a1, uint8_t a2);
int32_t sub_1414889a0(void);

#ifdef __cplusplus
}
#endif
