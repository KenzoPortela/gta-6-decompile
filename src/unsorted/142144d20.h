#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142144d20_33 s_1400027a0_34

struct s_142144d20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144d20_0) == 16, "");
struct s_142144d20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144d20_32) == 40, "");

struct s_142144d20_0;

int8_t sub_142144d20(struct s_142144d20_0 *a1);

#ifdef __cplusplus
}
#endif
