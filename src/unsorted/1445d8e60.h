#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445d8e90_34 s_140007210_32

struct s_1445d8e90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d8e90_32) == 56, "");
struct s_1445d8e90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445d8e90_33) == 56, "");

extern uint64_t g_149e306c8;
extern uint64_t g_149e306d8;

void sub_1445d8e60(void);
void sub_1445d8e90(void);

#ifdef __cplusplus
}
#endif
