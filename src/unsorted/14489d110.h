#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14489d110_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[87];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489d110_0) == 264, "");

struct s_14489d110_0;

void sub_14489d110(struct s_14489d110_0 *a1);

#ifdef __cplusplus
}
#endif
