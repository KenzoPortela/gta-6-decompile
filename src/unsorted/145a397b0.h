#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a397b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a397b0_0) == 44, "");

struct s_145a397b0_0;

struct s_145a397b0_0 *sub_145a397b0(struct s_145a397b0_0 *a1);

#ifdef __cplusplus
}
#endif
