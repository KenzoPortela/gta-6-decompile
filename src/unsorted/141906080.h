#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141906080_0 s_140beb4d0_0
#define s_141906080_33 s_140096f50_45

struct s_141906080_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[131];
    uint8_t f0x113_8;
    uint8_t _pad_0x114[60];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[40];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906080_32) == 392, "");

struct s_140beb4d0_0;

__regs_t sub_141906080(struct s_141906080_0 *a1, uint8_t a2);
int32_t sub_141906100(uint32_t a1);
void sub_141906110(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
