#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143048370_0 s_14059eb10_0
#define s_143048370_33 s_14001b020_1

struct s_143048370_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143048370_32) == 18, "");

struct s_14059eb10_0;

int8_t sub_143048370(struct s_143048370_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
