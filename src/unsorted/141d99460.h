#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d99460_0 s_14073cbd0_0

struct s_141d99460_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d99460_1) == 40, "");

struct s_14073cbd0_0;
struct s_141d99460_1;

void sub_141d99460(struct s_141d99460_0 *a1, struct s_141d99460_1 *a2);

#ifdef __cplusplus
}
#endif
