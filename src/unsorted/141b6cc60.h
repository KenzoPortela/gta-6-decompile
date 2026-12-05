#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6cc60_33 s_140051d40_34
#define s_141b6cc60_34 s_140001440_32
#define s_141b6cc60_36 s_140003c30_33
#define s_141b6cc60_37 s_140001440_32
#define s_141b6cc60_38 s_1408eeb30_33
#define s_141b6cc60_39 s_14003d350_38
#define s_141b6cc60_40 s_1403a9fa0_1
#define s_141b6cc60_41 s_140073f60_0
#define s_141b6cc60_42 s_14000a6e0_32

struct s_141b6cc60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[115];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6cc60_32) == 160, "");
struct s_141b6cc60_35 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6cc60_35) == 4208, "");

extern uint32_t g_14928dbe0;

int32_t sub_141b6cc60(uint16_t a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16, uint64_t a17);

#ifdef __cplusplus
}
#endif
