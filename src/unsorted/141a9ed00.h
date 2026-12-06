#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a9ed00_32 s_140004ce0_1
#define s_141206e10_0 s_1400247d0_1

struct s_141a9ed00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a9ed00_0) == 16, "");

struct s_1400247d0_1;
struct s_141a9ed00_0;

void *sub_141a9ed00(struct s_141a9ed00_0 *a1);
void sub_141a9eda0(struct s_141206e10_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
