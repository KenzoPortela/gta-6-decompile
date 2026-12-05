#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14532db80_32 s_140001550_32
#define s_14532db80_34 s_140003a10_33
#define s_14532db80_35 s_140003a10_33
#define s_14532db80_36 s_140003a10_33
#define s_14532db80_37 s_140003a10_33

struct s_14532db80_33 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
    uint64_t f0x510_64;
    uint64_t f0x518_64;
    uint64_t f0x520_64;
    uint8_t _pad_0x528[3712];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14532db80_33) == 5040, "");

void sub_14532db80(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
