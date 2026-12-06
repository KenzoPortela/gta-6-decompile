#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145aafeb0_0 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
    uint32_t f0x6e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aafeb0_0) == 1772, "");

struct s_145aafeb0_0;

struct s_145aafeb0_0 *sub_145aafe80(void);
struct s_145aafeb0_0 *sub_145aafeb0(struct s_145aafeb0_0 *a1);

#ifdef __cplusplus
}
#endif
