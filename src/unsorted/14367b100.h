#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14367b1f0_0 {
    uint8_t _pad_0x0[2420];
    uint32_t f0x974_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14367b1f0_0) == 2424, "");

struct class_146488a40;
struct class_14659e650;
struct s_14367b1f0_0;

extern uint64_t g_146b77108;

int8_t class_146488a40__vf5(uint64_t a1, uint32_t a2);
void *class_146488a40__vf6(uint64_t a1, void *a2);
void *sub_14367b1d0(uint64_t a1, void *a2);
struct class_14659e650 *class_146488a40__vf8(void);
uint64_t sub_14367b1f0(struct s_14367b1f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
