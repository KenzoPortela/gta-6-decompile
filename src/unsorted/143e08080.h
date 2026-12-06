#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e08110_32 s_1410a1400_32

struct s_143e08110_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e08110_0) == 16, "");

struct s_140c2f4d0_0;
struct s_140c2f4d0_1;
struct s_143e08110_0;

int8_t sub_143e08080(struct s_140c2f4d0_0 *a1, struct s_140c2f4d0_1 *a2);
int8_t sub_143e08110(struct s_143e08110_0 *a1);

#ifdef __cplusplus
}
#endif
