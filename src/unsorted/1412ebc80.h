#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ebc80_33 s_140001830_35

struct s_1412ebc80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ebc80_0) == 16, "");
struct s_1412ebc80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ebc80_32) == 12, "");

struct s_1412ebc80_0;

int32_t sub_1412ebc80(struct s_1412ebc80_0 *a1);
void sub_1412ebd20(uint64_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
