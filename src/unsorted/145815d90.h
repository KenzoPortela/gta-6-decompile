#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145815d90_33 s_1400016d0_33
#define s_145815d90_32 s_140001550_32
#define s_145815d90_34 s_140001440_32
#define s_145815d90_35 s_140001440_32
#define s_145815d90_36 s_140003a10_33
#define s_145815d90_37 s_140003fc0_33
#define s_145815d90_38 s_140001440_32
#define s_145815f50_32 s_140001440_32
#define s_145815f50_33 s_140001440_32
#define s_145815f50_35 s_140047530_1

struct s_145815f50_34 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint32_t f0x4e4_32;
    uint8_t _pad_0x4e8[160];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145815f50_34) == 1424, "");
#define s_145815d90_0 class_14666a240
#define s_145815f50_0 class_14666a240

struct class_14666aed0;

void sub_145815d90(struct class_14666aed0 *a1);
uint64_t sub_145815f50(struct class_14666aed0 *a1);

#ifdef __cplusplus
}
#endif
