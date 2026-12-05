#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ce6d0_0 s_140050480_35
#define s_1419ce990_0 s_14025e1e0_0

struct s_1419ce6d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ce6d0_1) == 24, "");

struct s_140050480_35;
struct s_1419ce6d0_1;
struct s_14025e1e0_0;

extern uint8_t g_14765b210[];
extern uint8_t g_14765b230[];
extern uint32_t g_14765d610;
extern uint8_t g_14765d614[];
extern uint8_t g_14765da20[];
extern uint32_t g_14765da24;
extern uint64_t g_14765da30;
extern uint8_t g_14765ec40;

void sub_1419ce6d0(struct s_1419ce6d0_0 *a1, struct s_1419ce6d0_1 *a2);
void sub_1419ce990(struct s_1419ce990_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
