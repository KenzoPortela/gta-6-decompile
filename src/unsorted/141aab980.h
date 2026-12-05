#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aab980_1 s_1401eb240_34
#define s_141aab980_32 s_140007b80_0

struct s_141aab980_0 {
    uint8_t _pad_0x0[648];
    uint8_t f0x288_8;
    uint8_t f0x289_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aab980_0) == 650, "");

struct s_141aab980_0;
struct s_1401eb240_34;

void sub_141aab980(struct s_141aab980_0 *a1, struct s_141aab980_1 *a2);

#ifdef __cplusplus
}
#endif
