#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bac000_0 s_140003730_35
#define s_145bac000_32 s_140001550_32
#define s_145bac000_33 s_140003a10_33
#define s_145bac000_35 s_1400c3e00_32
#define s_145bac000_36 s_140003a10_33

struct s_145bac000_34 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bac000_34) == 4824, "");

struct s_140003730_35;

void sub_145babfd0(uint32_t a1);
void sub_145bac000(struct s_145bac000_0 *a1);

#ifdef __cplusplus
}
#endif
