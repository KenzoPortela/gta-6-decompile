#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e506a0_32 s_1400019e0_34

struct s_142e50750_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e50750_32) == 16, "");

extern uint8_t g_14a4b9cc4[];

int8_t sub_142e506a0(uint64_t a1);
int32_t sub_142e506e0(uint64_t a1, void *a2);
float sub_142e50750(void *a1);

#ifdef __cplusplus
}
#endif
