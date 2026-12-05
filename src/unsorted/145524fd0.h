#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145524fd0_0 s_1416540e0_0
#define s_145524fd0_33 s_140070be0_0

struct s_145524fd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145524fd0_32) == 16, "");

struct s_1416540e0_0;

extern uint8_t g_14a9d7b57[];

void sub_145524fd0(struct s_145524fd0_0 *a1);

#ifdef __cplusplus
}
#endif
