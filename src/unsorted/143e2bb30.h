#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e2bb30_16 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2bb30_16) == 236, "");

struct s_143e2bb30_16;

struct s_143e2bb30_16 *sub_143e2bb30(void);

#ifdef __cplusplus
}
#endif
