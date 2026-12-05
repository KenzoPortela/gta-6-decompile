#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fcab40_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcab40_0) == 24, "");
struct s_141fcab40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fcab40_32) == 16, "");

struct s_141fcab40_0;

extern uint64_t g_147bdd548;
extern uint8_t g_147bdd568[];
extern uint32_t g_147bdd578;

void sub_141fcab40(struct s_141fcab40_0 *a1);

#ifdef __cplusplus
}
#endif
