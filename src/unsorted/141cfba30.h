#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cfba30_32 {
    uint8_t _pad_0x0[28800];
    uint64_t f0x7080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfba30_32) == 28808, "");

extern uint8_t g_14abcdb34[];
extern uint64_t g_14abcdb38;
extern uint64_t g_14abcdb40;
extern uint8_t g_14abcdb68;
extern uint32_t g_14abcdb70;

void sub_141cfba30(void);

#ifdef __cplusplus
}
#endif
