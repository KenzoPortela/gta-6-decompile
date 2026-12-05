#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faef20_32 s_140001440_32
#define s_141faef20_33 s_14003d350_38
#define s_141faef20_34 s_1400019e0_34

struct s_141faef20_0 {
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64;
    uint8_t _pad_0x270[692];
    uint32_t f0x524_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faef20_0) == 1320, "");

struct s_141faef20_0;

extern uint32_t g_14a9adafc;

void sub_141faef20(struct s_141faef20_0 *a1);

#ifdef __cplusplus
}
#endif
