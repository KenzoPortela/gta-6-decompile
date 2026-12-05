#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459ff650_0 s_140001440_32
#define s_1459ff680_0 s_1402339d0_0

struct s_1459ff650_32 {
    uint8_t _pad_0x0[2536];
    uint64_t f0x9e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459ff650_32) == 2544, "");

struct s_140001440_32;
struct s_1402339d0_0;

void sub_1459ff650(struct s_1459ff650_0 *a1);
void sub_1459ff680(struct s_1459ff680_0 *a1);

#ifdef __cplusplus
}
#endif
