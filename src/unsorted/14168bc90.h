#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168bd10_0 s_1412c4d70_33

struct s_14168bc90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bc90_32) == 20, "");

struct s_1412c4d70_33;

void sub_14168bc90(void *a1);
void sub_14168bd10(struct s_14168bd10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
