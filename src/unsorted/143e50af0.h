#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50af0_16 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50af0_16) == 212, "");

struct s_143e50af0_16;

struct s_143e50af0_16 *sub_143e50af0(void);

#ifdef __cplusplus
}
#endif
