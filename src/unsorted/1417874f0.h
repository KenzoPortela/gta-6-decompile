#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417874f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[132];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417874f0_0) == 188, "");

struct s_1417874f0_0;

struct s_1417874f0_0 *sub_1417874f0(struct s_1417874f0_0 *a1);

#ifdef __cplusplus
}
#endif
