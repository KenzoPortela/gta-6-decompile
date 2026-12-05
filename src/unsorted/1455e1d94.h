#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455e1d94_33 s_140001830_35

struct s_1455e1d94_32 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e1d94_32) == 608, "");

int32_t sub_1455e1d94(uint64_t a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
