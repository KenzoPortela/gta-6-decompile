#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14302fd00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302fd00_0) == 16, "");

struct s_140de9a80_0;
struct s_14302fd00_0;

struct s_140de9a80_0 *sub_14302fd00(struct s_14302fd00_0 *a1, struct s_140de9a80_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
