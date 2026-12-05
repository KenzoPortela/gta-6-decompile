#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418be690_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be690_0) == 50, "");

struct s_1418be690_0;

void sub_1418be680(uint64_t a1, struct s_1418be690_0 *a2);
struct s_1418be690_0 *sub_1418be690(struct s_1418be690_0 *a1);

#ifdef __cplusplus
}
#endif
