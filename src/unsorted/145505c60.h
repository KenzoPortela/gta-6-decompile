#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145505c60_0 s_14291cee0_0
#define s_145505c60_32 s_140001550_32
#define s_145505c60_33 s_140003a10_33
#define s_145505c60_35 s_1418fc500_43
#define s_145505c60_36 s_141bde720_38
#define s_145505c60_37 s_14005ab20_36
#define s_14291cee0_0 s_14000bb80_33

struct s_145505c60_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145505c60_34) == 72, "");

struct class_146300d70;
struct s_14000bb80_33;

void sub_145505c60(struct s_145505c60_0 *a1, struct class_146300d70 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
