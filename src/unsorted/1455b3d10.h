#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b3d10_32 s_140003c30_33

struct s_1455b3d10_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[120];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3d10_0) == 169, "");

struct s_1455b3d10_0;

int8_t sub_1455b3d10(struct s_1455b3d10_0 *a1);

#ifdef __cplusplus
}
#endif
