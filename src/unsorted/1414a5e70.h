#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a5e90_0 s_140346ea0_0
#define s_1414a5ee0_0 s_140346ea0_0
#define s_1414a5ee0_33 s_140001440_32
#define s_1414a5ee0_35 s_14006d0b0_0
#define s_1414a5ee0_36 s_14001b020_1
#define s_1414a5ee0_37 s_14000b830_32

struct s_1414a5ee0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5ee0_32) == 49, "");
struct s_1414a5ee0_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a5ee0_34) == 4232, "");

struct s_140346ea0_0;
struct s_140346ea0_0;

extern uint32_t g_149165b68;

void sub_1414a5e70(uint32_t a1);
void sub_1414a5e90(struct s_1414a5e90_0 *a1);
void sub_1414a5ee0(struct s_1414a5ee0_0 *a1);

#ifdef __cplusplus
}
#endif
