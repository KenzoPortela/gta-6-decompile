#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253c340_32 s_140001550_32
#define s_14253c340_33 s_140003a10_33
#define s_14253c340_34 s_140003fc0_33
#define s_14253c340_35 s_140003a10_33
#define s_14253c340_36 s_140003a10_33

struct s_14253c340_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c340_0) == 112, "");

struct s_14253c340_0;

void sub_14253c340(struct s_14253c340_0 *a1);

#ifdef __cplusplus
}
#endif
