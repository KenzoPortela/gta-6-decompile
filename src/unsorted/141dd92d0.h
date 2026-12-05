#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dd92d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd92d0_32) == 24, "");

extern uint64_t g_149a3ccc0;
extern uint8_t g_149a3d100[];
extern uint64_t g_149a3d108;
extern uint64_t g_149a3d110;
extern uint8_t g_149a3d260[];

void sub_141dd92d0(void);
void sub_141dd9350(void);

#ifdef __cplusplus
}
#endif
