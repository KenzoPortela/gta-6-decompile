#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf5830_32 s_140014c20_0
#define s_145bf5830_33 s_140003fc0_36

struct s_145bf5830_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[432];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf5830_2) == 448, "");

struct s_145bf5830_2;

void sub_145bf5830(uint32_t a1, void *a2, struct s_145bf5830_2 *a3);
void sub_145bf58e0(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
