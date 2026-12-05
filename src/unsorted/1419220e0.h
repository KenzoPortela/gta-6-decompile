#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419220e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[204];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419220e0_32) == 216, "");
struct s_1419220e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[204];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419220e0_33) == 216, "");

extern uint8_t g_14a9d61c8[];
extern uint32_t g_14a9d61d0;
extern uint32_t g_14a9d61d8;
extern uint8_t g_14a9d61df[];

void sub_1419220e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
