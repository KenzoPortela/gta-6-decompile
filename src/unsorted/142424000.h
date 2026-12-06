#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142424000_16 s_1400dbe70_16

struct s_142424000_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142424000_0) == 80, "");

struct s_142424000_0;
struct s_1400dbe70_16;

struct s_142424000_16 *sub_142424000(struct s_142424000_0 *a1);

#ifdef __cplusplus
}
#endif
