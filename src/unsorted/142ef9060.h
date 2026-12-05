#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef9060_0 s_140163360_0
#define s_142ef9060_32 s_140567160_44

struct s_142ef9060_33 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef9060_33) == 32, "");

struct s_140163360_0;

void *sub_142ef9060(struct s_142ef9060_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
