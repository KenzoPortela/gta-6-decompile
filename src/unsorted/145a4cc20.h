#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a4cc20_0 s_1428c67b0_2

struct s_145a4cc20_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a4cc20_1) == 36, "");

struct s_1428c67b0_2;
struct s_145a4cc20_1;

void sub_145a4cc20(struct s_145a4cc20_0 *a1, struct s_145a4cc20_1 *a2);

#ifdef __cplusplus
}
#endif
