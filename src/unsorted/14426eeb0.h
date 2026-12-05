#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14426eeb0_32 s_14003d350_38
#define s_14426eeb0_33 s_140001440_32
#define s_14426eeb0_35 s_14003eee0_32

struct s_14426eeb0_34 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14426eeb0_34) == 28280, "");

int8_t sub_14426eeb0(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
