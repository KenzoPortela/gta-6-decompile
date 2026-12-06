#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145de1d70_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145de1d70_0) == 112, "");

struct s_145de1d70_0;

uint64_t sub_145de1d70(struct s_145de1d70_0 *a1);

#ifdef __cplusplus
}
#endif
