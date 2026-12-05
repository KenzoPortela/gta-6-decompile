#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141adaaf0_0 s_140323870_0
#define s_141adaaf0_32 s_140001550_32
#define s_141adaaf0_33 s_140003a10_33
#define s_141adaaf0_35 s_140001550_33
#define s_141adaaf0_36 s_140003a10_33

struct s_141adaaf0_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adaaf0_34) == 4544, "");

struct s_140323870_0;

struct s_141adaaf0_0 *sub_141adaaf0(struct s_141adaaf0_0 *a1);

#ifdef __cplusplus
}
#endif
