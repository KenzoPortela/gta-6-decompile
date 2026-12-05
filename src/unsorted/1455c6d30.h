#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c6d30_2 s_143e1dfb0_0
#define s_143e1dfb0_0 s_140003fc0_0

struct s_1455c6d30_0 {
    uint8_t _pad_0x0[14744];
    uint32_t f0x3998_32;
    uint32_t f0x399c_32;
    uint64_t f0x39a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c6d30_0) == 14760, "");

struct s_1455c6d30_0;
struct s_140003fc0_0;

void sub_1455c6d30(struct s_1455c6d30_0 *a1, uint64_t a2, struct s_1455c6d30_2 *a3);

#ifdef __cplusplus
}
#endif
