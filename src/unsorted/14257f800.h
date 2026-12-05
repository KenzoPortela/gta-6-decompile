#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14257f800_0 {
    uint8_t _pad_0x0[407];
    uint8_t f0x197_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257f800_0) == 408, "");

struct s_14257f800_0;

void sub_14257f800(struct s_14257f800_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
