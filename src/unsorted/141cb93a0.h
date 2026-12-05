#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cb93a0_32 s_14000b830_32
#define s_141cb93a0_34 s_141cb93a0_33
#define s_141cb9710_0 s_141ad8370_0
#define s_141cb9870_0 s_140007b80_0
#define s_141cb9c70_32 s_14000b810_32
#define s_141cb9c70_33 s_14000b810_32

struct s_141cb93a0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb93a0_33) == 104, "");

struct s_141ad8370_0;
struct s_140007b80_0;

extern uint64_t g_149e47988;
extern uint32_t g_149e47994;
extern uint8_t g_149e47998[];
extern uint8_t g_149e479a0[];
extern uint8_t g_149e479a8[];
extern uint8_t g_149e479b0[];
extern uint8_t g_149e479bc[];
extern uint32_t g_149e48298;

void sub_141cb93a0(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_141cb96c0(uint64_t a1, fn_t a2);
int32_t sub_141cb9710(struct s_141cb9710_0 *a1);
void sub_141cb9870(struct s_141cb9870_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_141cb9c70(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
