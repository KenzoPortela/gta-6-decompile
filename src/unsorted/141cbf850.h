#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cbf850_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbf850_0) == 60, "");

struct s_141cbf850_0;

struct s_141cbf850_0 *sub_141cbf850(struct s_141cbf850_0 *a1);

#ifdef __cplusplus
}
#endif
