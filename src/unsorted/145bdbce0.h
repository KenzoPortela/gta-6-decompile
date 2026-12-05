#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bdbcf0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[39];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bdbcf0_32) == 48, "");

extern v128_t g_148008a60;
extern uint64_t g_148008a70;

void sub_145bdbce0(void *a1);
void sub_145bdbcf0(void *a1);
void sub_145bdbd50(void *a1);

#ifdef __cplusplus
}
#endif
