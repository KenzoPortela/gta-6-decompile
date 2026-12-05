#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b8fd0_32 s_1400027a0_34
#define s_1455b8fd0_33 s_140d0dc50_37
#define s_140b49020_0 s_140040120_33

struct s_1455b8fd0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b8fd0_1) == 49, "");

struct s_140040120_33;
struct s_1455b8fd0_1;

extern uint64_t g_147f03398;
extern uint8_t g_147f033a0[];

uint64_t sub_1455b8fd0(struct s_140b49020_0 *a1, struct s_1455b8fd0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
