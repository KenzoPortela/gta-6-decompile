#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142700810_1 s_140003340_34
#define s_142700810_32 s_140001440_34

struct s_142700810_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142700810_0) == 188, "");

struct s_142700810_0;
struct s_140003340_34;

int32_t sub_142700810(struct s_142700810_0 *a1, struct s_142700810_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
