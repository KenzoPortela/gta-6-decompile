#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba7920_32 s_140001140_32
#define s_1455db8c0_0 s_1455d5530_0

struct s_142ba7920_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7920_33) == 136, "");
struct s_142ba7920_34 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba7920_34) == 1184, "");

struct s_1455d5530_0;

int8_t sub_142ba7920(void *a1, struct s_1455db8c0_0 *a2);

#ifdef __cplusplus
}
#endif
