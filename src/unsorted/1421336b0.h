#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421336b0_0 {
    uint8_t _pad_0x0[601];
    uint8_t f0x259_8;
    uint8_t _pad_0x25a[6];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421336b0_0) == 616, "");

struct s_1421336b0_0;

void sub_1421336b0(struct s_1421336b0_0 *a1);

#ifdef __cplusplus
}
#endif
