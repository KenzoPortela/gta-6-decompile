#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145563eb0_35 s_140031a00_35
#define s_145563eb0_0 s_140691190_33
#define s_145563eb0_32 s_140001550_32
#define s_145563eb0_33 s_140003a10_33

struct s_145563eb0_34 {
    uint8_t _pad_0x0[1984];
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[2800];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145563eb0_34) == 4800, "");

struct s_140691190_33;

void sub_145563eb0(struct s_145563eb0_0 *a1);

#ifdef __cplusplus
}
#endif
