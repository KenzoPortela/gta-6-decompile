#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a2690_0 s_1400016d0_33
#define s_1416a2690_1 s_140001440_32
#define s_1416a2690_32 s_14002b5c0_2
#define s_1416a2830_33 s_140147450_32

struct s_1416a2830_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a2830_32) == 144, "");

struct s_1400016d0_33;
struct s_140001440_32;

extern const uint8_t g_146630cc8[];
extern const uint8_t g_146630ce0[];
extern const uint8_t g_146630cf8[];
extern const uint8_t g_146630d10[];
extern uint8_t g_149e2f1b8[];

void sub_1416a2690(struct s_1416a2690_0 *a1, struct s_1416a2690_1 *a2);
void *sub_1416a2830(uint32_t a1);

#ifdef __cplusplus
}
#endif
