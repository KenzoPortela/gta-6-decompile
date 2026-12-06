#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330ebd0_1 s_14005c700_43

struct s_14330ebd0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330ebd0_0) == 176, "");

struct s_14330ebd0_0;
struct s_14005c700_43;

uint64_t sub_14330ebd0(struct s_14330ebd0_0 *a1, struct s_14330ebd0_1 *a2);

#ifdef __cplusplus
}
#endif
