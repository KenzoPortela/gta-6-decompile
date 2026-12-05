#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e7fe60_32 s_140001550_32
#define s_141e7fe60_33 s_140003a10_33
#define s_141e7fe60_35 s_1416f5f00_36
#define s_141e7fe60_37 s_1400b3550_70
#define s_141e7fe60_38 s_140003a10_33
#define s_141e7fe60_39 s_140003a10_33
#define s_141e7fe60_40 s_140003a10_33
#define s_141e7fe60_41 s_1400095e0_32
#define s_145bf5c80_0 s_140003fc0_0

struct s_141e7fe60_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e7fe60_34) == 5248, "");
struct s_141e7fe60_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e7fe60_36) == 16, "");

struct s_140003fc0_0;

void sub_141e7fe60(struct s_145bf5c80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
