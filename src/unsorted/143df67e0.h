#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df67e0_0 s_140014c20_0
#define s_143df67e0_32 s_140001550_32
#define s_143df67e0_33 s_140003a10_33
#define s_143df67e0_35 s_140977140_36
#define s_143df67e0_36 s_140003a10_33
#define s_143df6a40_32 s_140045f20_0

struct s_143df67e0_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df67e0_34) == 5240, "");

struct s_140014c20_0;

void sub_143df67e0(struct s_143df67e0_0 *a1, uint64_t a2);
void sub_143df6a40(void *a1);

#ifdef __cplusplus
}
#endif
