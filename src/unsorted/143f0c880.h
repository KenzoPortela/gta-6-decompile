#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f0c880_0 s_140151590_0

struct s_143f0c880_2 {
    uint8_t _pad_0x0[5520];
    uint64_t f0x1590_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f0c880_2) == 5528, "");
#define s_143f0c880_32 class_146628a10

struct s_140151590_0;
struct s_143f0c880_2;

uint64_t sub_143f0c880(struct s_143f0c880_0 *a1, uint32_t a2, struct s_143f0c880_2 *a3);

#ifdef __cplusplus
}
#endif
