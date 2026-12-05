#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb2760_1 s_14156c240_0

struct s_145eb2760_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb2760_0) == 24, "");

struct s_145eb2760_0;
struct s_14156c240_0;

void sub_145eb2760(struct s_145eb2760_0 *a1, struct s_145eb2760_1 *a2);

#ifdef __cplusplus
}
#endif
