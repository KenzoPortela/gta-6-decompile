#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554f680_0 s_1410ca6d0_0

struct s_14554f680_3 {
    uint8_t _pad_0x0[4132];
    uint32_t f0x1024_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554f680_3) == 4136, "");

struct s_1410ca6d0_0;
struct s_14554f680_3;

void sub_14554f680(struct s_14554f680_0 *a1, uint64_t a2, uint32_t a3, struct s_14554f680_3 *a4);

#ifdef __cplusplus
}
#endif
