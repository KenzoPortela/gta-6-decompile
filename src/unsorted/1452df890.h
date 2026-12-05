#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452df890_32 s_1452df890_16

struct s_1452df890_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[526];
    uint8_t f0x216_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452df890_16) == 535, "");

struct s_1452df890_16;

struct s_1452df890_16 *sub_1452df890(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
