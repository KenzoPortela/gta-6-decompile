#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455a2e40_0 {
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[36];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a2e40_0) == 424, "");

struct s_1455a2e40_0;

void sub_1455a2e40(struct s_1455a2e40_0 *a1);

#ifdef __cplusplus
}
#endif
