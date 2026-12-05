#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d88b40_2 s_140001550_33
#define s_141d88b40_32 s_140001550_32
#define s_141d88b40_34 s_140001440_32
#define s_141d88b40_35 s_140003a10_33
#define s_141d88b40_36 s_14006a130_0
#define s_141d88b40_37 s_140003a10_33

struct s_141d88b40_33 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[428];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d88b40_33) == 2200, "");

struct s_140001550_33;

void sub_141d88b40(uint8_t a1, void *a2, struct s_141d88b40_2 *a3);

#ifdef __cplusplus
}
#endif
