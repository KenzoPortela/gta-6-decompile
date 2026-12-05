#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c87230_0 s_141e1e740_32

struct s_142c881b0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c881b0_3) == 52, "");

struct class_14659e650;
struct s_141e1e740_32;
struct s_142c881b0_3;

extern uint64_t g_1469d1bd8;

void sub_142c87230(struct s_142c87230_0 *a1, struct s_142c87230_0 *a2, int64_t a3);
struct class_14659e650 *sub_142c881a0(void);
void sub_142c881b0(void *a1, int64_t a2, uint64_t a3, struct s_142c881b0_3 *a4);

#ifdef __cplusplus
}
#endif
