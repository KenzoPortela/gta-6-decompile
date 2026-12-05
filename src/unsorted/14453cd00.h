#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14453cd00_32 s_140026960_0

struct s_14453cd00_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14453cd00_0) == 72, "");

struct s_14453cd00_0;

int8_t sub_14453cd00(struct s_14453cd00_0 *a1);

#ifdef __cplusplus
}
#endif
