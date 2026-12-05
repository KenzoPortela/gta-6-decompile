#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453599b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453599b0_0) == 16, "");

struct s_140004b40_0;
struct s_1453599b0_0;

void sub_145359990(void *a1, struct s_1453599b0_0 *a2);
struct s_1453599b0_0 *sub_1453599b0(struct s_1453599b0_0 *a1, void *a2, struct s_140004b40_0 *a3);

#ifdef __cplusplus
}
#endif
