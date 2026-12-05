#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe3210_1 s_1405cb370_0

struct s_141fe3210_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[200];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe3210_0) == 336, "");

struct s_141fe3210_0;
struct s_1405cb370_0;

struct s_141fe3210_0 *sub_141fe3210(struct s_141fe3210_0 *a1, struct s_141fe3210_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
