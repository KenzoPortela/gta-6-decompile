#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd21b0_36 s_1400016d0_33
#define s_142cd2130_32 s_1402112f0_0
#define s_142cd21b0_0 s_1402112f0_0
#define s_142cd2130_33 s_140004ce0_1
#define s_142cd2130_34 s_140080b90_33
#define s_142cd21b0_32 s_140001440_34
#define s_142cd21b0_33 s_140080b90_33
#define s_142cd21b0_34 s_140a66b00_0
#define s_142cd21b0_35 s_140002320_36
#define s_142cd21b0_37 s_140001440_32

struct s_142cd2130_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd2130_1) == 272, "");

struct class_146360790;
struct s_142cd2130_1;
struct s_1402112f0_0;

extern uint8_t g_148764ef4;

void sub_142cd21b0(struct s_142cd21b0_0 *a1, uint8_t a2, uint128_t a3);
void sub_142cd2540(void *a1, void *a2, int64_t a3, void *a4);

#ifdef __cplusplus
}
#endif
