#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14175ca40_1 s_1400016d0_33
#define s_14175ca40_0 s_140886070_0
#define s_14175ca40_37 s_140886070_32
#define s_14175ca40_34 s_140986130_32
#define s_14175ca40_36 s_141147100_35
#define s_14175ca40_32 s_1400739a0_32

struct s_14175ca40_33 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
    uint8_t _pad_0x2690[15376];
    uint8_t f0x62a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ca40_33) == 25249, "");
struct s_14175ca40_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ca40_35) == 156, "");

struct s_140886070_0;
struct s_1400016d0_33;

void sub_14175ca40(struct s_14175ca40_0 *a1, struct s_14175ca40_1 *a2);

#ifdef __cplusplus
}
#endif
