#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d420_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[17];
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d420_0) == 28, "");

struct s_145a9d420_0;

struct s_145a9d420_0 *sub_145a9d420(struct s_145a9d420_0 *a1);

#ifdef __cplusplus
}
#endif
