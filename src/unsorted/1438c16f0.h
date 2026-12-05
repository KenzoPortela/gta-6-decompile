#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438c16f0_0 s_1400016d0_33
#define s_1438c16f0_32 s_140b2a1e0_32
#define s_1438c16f0_33 s_1400095a0_32
#define s_1438c16f0_34 s_14019bd50_35
#define s_1438c16f0_35 s_14002eb40_36
#define s_1438c16f0_36 s_1400095a0_32
#define s_1438c16f0_39 s_140066dc0_40
#define s_1438c16f0_40 s_14000bb80_34

struct s_1438c16f0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438c16f0_37) == 16, "");
struct s_1438c16f0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438c16f0_38) == 40, "");

struct s_1400016d0_33;

extern uint32_t g_14908fcc0;

int32_t sub_1438c16f0(struct s_1438c16f0_0 *a1);

#ifdef __cplusplus
}
#endif
