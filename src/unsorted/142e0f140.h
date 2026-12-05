#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e0f140_0 s_140003fc0_0
#define s_142e0f3b0_1 s_142e0f270_0

struct s_142e0f270_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e0f270_0) == 48, "");

struct class_14659e650;
struct s_140003fc0_0;
struct s_142e0f270_0;
struct s_142e0f270_0;

extern uint64_t g_146a31c78;

void sub_142e0f140(struct s_142e0f140_0 *a1);
void sub_142e0f270(struct s_142e0f270_0 *a1);
struct class_14659e650 *sub_142e0f3a0(void);
void sub_142e0f3b0(uint64_t a1, struct s_142e0f3b0_1 *a2);

#ifdef __cplusplus
}
#endif
