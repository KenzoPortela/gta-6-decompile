#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c9290_32 s_140003a10_33

struct s_1455c9290_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c9290_0) == 24, "");

struct s_1455c9290_0;

int8_t sub_1455c9290(struct s_1455c9290_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
