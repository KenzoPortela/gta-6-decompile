#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c3490_0 s_1400f1680_0

struct s_1457c3490_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[312];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c3490_32) == 328, "");

struct s_1400f1680_0;

void sub_1457c3490(struct s_1457c3490_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
