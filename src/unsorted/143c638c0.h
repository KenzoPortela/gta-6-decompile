#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c63980_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c63980_0) == 129, "");

struct s_143c63980_0;

void sub_143c638c0(void);
void sub_143c63920(void);
void sub_143c63960(struct s_143c63980_0 *a1);
void sub_143c63980(struct s_143c63980_0 *a1);

#ifdef __cplusplus
}
#endif
