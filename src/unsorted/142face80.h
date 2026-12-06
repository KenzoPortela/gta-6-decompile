#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142face80_32 s_140001440_32
#define s_1440cbe50_0 s_141312a20_38

struct s_142face80_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142face80_0) == 16, "");

struct s_142face80_0;
struct s_141312a20_38;

struct s_1440cbe50_0 *sub_142face80(struct s_142face80_0 *a1);

#ifdef __cplusplus
}
#endif
