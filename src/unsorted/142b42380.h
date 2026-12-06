#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b423c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[79];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b423c0_0) == 84, "");

struct s_142b423c0_0;

struct s_142b423c0_0 *sub_142b42380(void);
void sub_142b423b0(uint64_t a1, struct s_142b423c0_0 *a2);
struct s_142b423c0_0 *sub_142b423c0(struct s_142b423c0_0 *a1);

#ifdef __cplusplus
}
#endif
