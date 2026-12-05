#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88570_1 s_140003340_34

struct s_142c88570_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[182];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88570_0) == 234, "");

struct s_142c88570_0;
struct s_140003340_34;

void *sub_142c88570(struct s_142c88570_0 *a1, struct s_142c88570_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
