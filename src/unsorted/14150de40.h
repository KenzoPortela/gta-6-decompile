#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150de40_0 s_1400554e0_0

struct s_14150de70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150de70_32) == 24, "");

struct s_1400554e0_0;

extern uint16_t g_14abcda4a;
extern uint64_t g_14abcda50;

void sub_14150de40(struct s_14150de40_0 *a1);
void sub_14150de70(uint32_t a1);

#ifdef __cplusplus
}
#endif
