#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2ae30_32 s_140001830_35

struct s_143c2ae30_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2ae30_1) == 12, "");

struct s_143c2ae30_1;

int8_t sub_143c2ae30(uint32_t a1, struct s_143c2ae30_1 *a2);
void sub_143c2aec0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
