#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418341b0_0 s_1400485b0_0
#define s_141834010_33 s_1408bffc0_41
#define s_141834010_34 s_140065f80_16
#define s_141834010_35 s_1408bffc0_41
#define s_1418341b0_1 s_140094bc0_1
#define s_1418341b0_2 s_140005030_32
#define s_1418341b0_32 s_140001440_34

struct s_141834010_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141834010_32) == 264, "");

struct class_1461d96f0;
struct s_1402232b0_2;
struct s_1400485b0_0;
struct s_140094bc0_1;
struct s_140005030_32;

void sub_1418341b0(struct s_1418341b0_0 *a1, struct s_1418341b0_1 *a2, struct s_1418341b0_2 *a3);

#ifdef __cplusplus
}
#endif
