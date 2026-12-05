#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145318400_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[520];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145318400_32) == 556, "");
struct s_145318400_33 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145318400_33) == 544, "");

void sub_145318400(void);

#ifdef __cplusplus
}
#endif
