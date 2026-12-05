#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426738d0_32 s_1400016d0_33
#define s_1426738d0_35 s_14044cb70_0
#define s_1426738d0_0 s_1401a1ca0_37
#define s_1426738d0_33 s_140007210_32
#define s_1426738d0_37 s_140afa200_36

struct s_1426738d0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[880];
    uint32_t f0x398_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426738d0_36) == 924, "");
#define s_1426738d0_34 class_1463e5de0

struct s_1401a1ca0_37;

void sub_1426738d0(struct s_1426738d0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
