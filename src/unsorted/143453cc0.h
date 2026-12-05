#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a5c550_0 s_1400016d0_33

struct s_143453cc0_0 {
    uint8_t _pad_0x0[1572];
    uint8_t f0x624_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453cc0_0) == 1573, "");

struct s_1400016d0_33;
struct s_143453cc0_0;

void sub_143453cc0(struct s_143453cc0_0 *a1, struct s_141a5c550_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
