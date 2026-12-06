#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2a300_16 s_14047a810_16
#define s_143c2a300_32 s_140001440_32

struct s_143c2a300_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2a300_0) == 16, "");

struct s_143c2a300_0;
struct s_14047a810_16;

struct s_143c2a300_16 *sub_143c2a300(struct s_143c2a300_0 *a1);

#ifdef __cplusplus
}
#endif
