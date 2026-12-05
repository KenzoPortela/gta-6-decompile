#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c4fb0_0 s_14045dc30_0

struct s_1455c4fb0_1 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint64_t f0x214_64;
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c4fb0_1) == 544, "");

struct s_14045dc30_0;
struct s_1455c4fb0_1;

void sub_1455c4fb0(struct s_1455c4fb0_0 *a1, struct s_1455c4fb0_1 *a2);

#ifdef __cplusplus
}
#endif
