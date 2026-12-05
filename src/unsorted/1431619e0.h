#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431619e0_0 s_140014c20_0
#define s_1431619e0_32 s_140243b80_32
#define s_1431619e0_33 s_140108a20_32

struct s_1431619e0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431619e0_34) == 16, "");

struct class_1463cdd30;

extern uint64_t g_146ded370;

int32_t sub_1431619e0(struct class_1463cdd30 *a1, uint32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
