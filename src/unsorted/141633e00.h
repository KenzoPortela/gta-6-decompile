#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141633e00_0 s_140095400_0
#define s_141633e80_32 s_14023cc30_33

struct s_141633e80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633e80_0) == 16, "");

struct s_140095400_0;
struct s_141633e80_0;

int8_t sub_141633e00(struct s_141633e00_0 *a1);
int8_t sub_141633e80(struct s_141633e80_0 *a1);

#ifdef __cplusplus
}
#endif
