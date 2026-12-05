#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145047d10_1 s_1425da160_2

struct s_145047c40_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145047c40_0) == 176, "");

struct s_145047c40_0;
struct s_1425da160_2;

int8_t sub_145047c40(struct s_145047c40_0 *a1, struct s_145047d10_1 *a2, uint8_t a3);
int32_t sub_145047d10(void *a1, struct s_145047d10_1 *a2);

#ifdef __cplusplus
}
#endif
