#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a61230_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a61230_32) == 24, "");

void sub_145a61190(void);
void sub_145a611a0(void);
int8_t sub_145a61230(void);

#ifdef __cplusplus
}
#endif
