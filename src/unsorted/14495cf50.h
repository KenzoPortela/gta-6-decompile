#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495cf70_32 s_141a21970_32

struct s_14495cf70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495cf70_0) == 16, "");

struct s_14495cf70_0;

int32_t sub_14495cf50(void *a1, int32_t a2);
int32_t sub_14495cf70(struct s_14495cf70_0 *a1);

#ifdef __cplusplus
}
#endif
