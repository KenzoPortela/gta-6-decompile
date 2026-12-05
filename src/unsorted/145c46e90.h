#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c46eb0_1 s_1405b6780_0
#define s_145c46eb0_32 s_14129f000_34

struct s_145c46eb0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[196];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c46eb0_0) == 312, "");

struct s_145c46eb0_0;
struct s_1405b6780_0;

void *sub_145c46e90(struct s_145c46eb0_0 *a1, struct s_145c46eb0_1 *a2);
uint64_t sub_145c46eb0(struct s_145c46eb0_0 *a1, struct s_145c46eb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
