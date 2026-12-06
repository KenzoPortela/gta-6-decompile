#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423cc460_2 s_140007210_32

struct s_1423cc460_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423cc460_0) == 128, "");

struct s_1423cc460_0;
struct s_140007210_32;

uint64_t sub_1423cc460(struct s_1423cc460_0 *a1, uint32_t a2, struct s_1423cc460_2 *a3);

#ifdef __cplusplus
}
#endif
