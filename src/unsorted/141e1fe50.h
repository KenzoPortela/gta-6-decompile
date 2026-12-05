#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e1fe50_0 s_14034fa30_0
#define s_145917f70_1 s_1400016d0_33

struct s_141e1fe50_32 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[541];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e1fe50_32) == 568, "");

struct s_14034fa30_0;
struct s_1400016d0_33;

extern uint8_t g_148efebac;

void sub_141e1fe50(struct s_141e1fe50_0 *a1, void *a2, struct s_145917f70_1 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
