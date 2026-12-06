#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452853e0_32 s_140007b80_0

struct s_1452853e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452853e0_0) == 16, "");

struct s_1406b19e0_16;
struct s_1452853e0_0;

struct s_1406b19e0_16 *sub_1452853e0(struct s_1452853e0_0 *a1);
struct s_1406b19e0_16 *sub_145285410(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
