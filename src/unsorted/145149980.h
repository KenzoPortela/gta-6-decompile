#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145149980_0 {
    uint8_t _pad_0x0[82];
    uint8_t f0x52_8;
    uint8_t _pad_0x53[77];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145149980_0) == 164, "");
#define s_145149980_32 class_146628a10
#define s_145149980_33 class_146628a10

struct class_1462e3fe0;
struct s_145149980_0;

extern uint8_t g_148fdce48[];

__regs_t sub_145149980(struct s_145149980_0 *a1, uint64_t a2, uint64_t a3);
void sub_145149b10(struct class_1462e3fe0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
