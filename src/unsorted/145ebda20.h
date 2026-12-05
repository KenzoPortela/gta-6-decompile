#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct _SYSTEMTIME {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct _SYSTEMTIME) == 16, "");

struct _SYSTEMTIME;

void sub_145ebda20(uint64_t a1, struct _SYSTEMTIME *a2);

#ifdef __cplusplus
}
#endif
