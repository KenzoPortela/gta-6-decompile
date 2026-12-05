#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b4bc0_34 s_1400016d0_33
#define s_1420b4bc0_35 s_1400016d0_33
#define s_1420b4bc0_33 s_140014c20_0
#define s_1420b4bc0_36 s_140068730_33
#define s_1420b4bc0_37 s_140001440_32
#define s_1420b4bc0_38 s_140001440_32
#define s_1420b4bc0_39 s_140068730_33
#define s_1420b4bc0_40 s_140001440_32
#define s_1420b4bc0_41 s_140001440_32

struct s_1420b4bc0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b4bc0_32) == 32, "");

extern uint32_t g_1499fcf90;
extern uint32_t g_1499fcf94;
extern uint32_t g_1499fcfa8;
extern uint32_t g_1499fcfac;
extern uint32_t g_1499fcfb8;
extern uint32_t g_1499fcfbc;

uint64_t sub_1420b4bc0(uint128_t a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
