#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d615e0_32 s_140001440_34

struct s_141d61c50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[120];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d61c50_32) == 260, "");
#define s_141d615e0_0 class_146398560
#define s_141d61c50_0 class_146398560

struct class_146398560;

extern uint32_t g_149e446a8;
extern uint32_t g_149e446c8;
extern uint32_t g_149e446e4;
extern uint32_t g_149e446ec;

void sub_141d615e0(struct class_146398560 *a1);
void sub_141d61c50(struct class_146398560 *a1);

#ifdef __cplusplus
}
#endif
