#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b24920_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b24920_0) == 73, "");
#define s_142b24920_32 class_146628a10
#define s_142b24920_33 class_146628a10

struct s_142b24920_0;

extern uint64_t g_147bd5e38;
extern uint64_t g_147bd5e40;

void sub_142b24920(struct s_142b24920_0 *a1);

#ifdef __cplusplus
}
#endif
