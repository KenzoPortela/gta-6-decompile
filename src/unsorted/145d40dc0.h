#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d40dc0_16 s_1401457e0_40
#define s_145d40dc0_32 s_1401457e0_32

struct s_145d40dc0_33 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d40dc0_33) == 240, "");

struct s_1401457e0_40;

struct s_145d40dc0_16 *sub_145d40dc0(void);

#ifdef __cplusplus
}
#endif
