#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14180ea60_0 s_14180e9c0_32

struct s_14180e9c0_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint16_t f0x158_16;
    uint8_t _pad_0x15a[6];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
    uint8_t _pad_0x16a[83];
    uint8_t f0x1bd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180e9c0_32) == 446, "");

struct s_14180e9c0_32;

extern uint8_t g_1499aa7e2;

void sub_14180e9c0(void);
void sub_14180ea60(struct s_14180ea60_0 *a1);

#ifdef __cplusplus
}
#endif
