#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adabc0_0 s_140323870_0
#define s_141adabc0_16 s_1417f8520_33
#define s_141adabc0_32 s_140001550_32
#define s_141adabc0_33 s_140003a10_33
#define s_141adabc0_35 s_140003a10_33
#define s_141adabc0_36 s_140003a10_33

struct s_141adabc0_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4519];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adabc0_34) == 4544, "");

struct s_140323870_0;

void sub_141adabc0(struct s_141adabc0_0 *a1);

#ifdef __cplusplus
}
#endif
