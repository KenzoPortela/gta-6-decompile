#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df4070_32 s_14046d820_33

struct s_143df4070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df4070_0) == 16, "");

struct s_143df4070_0;

int32_t sub_143df4050(void *a1, float a2, float a3);
void sub_143df4070(struct s_143df4070_0 *a1);

#ifdef __cplusplus
}
#endif
