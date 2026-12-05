#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9c7b0_32 s_140057970_32

struct s_141c9c7b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9c7b0_0) == 16, "");

struct s_141c9c7b0_0;

extern uint32_t g_1487663a4;
extern v128_t g_1487663c0;
extern v128_t g_1487664d0;
extern v128_t g_1487665e0;
extern v128_t g_1487666f0;

void sub_141c9c7b0(struct s_141c9c7b0_0 *a1);

#ifdef __cplusplus
}
#endif
