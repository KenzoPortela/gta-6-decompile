#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af0d80_36 s_14004bc60_32
#define s_141af0d80_39 s_1400eba90_0
#define s_141af0d50_0 s_14002dec0_36
#define s_141af0d80_3 s_140001550_33
#define s_141af0d80_32 s_140050480_35
#define s_141af0d80_33 s_140003ab0_36
#define s_141af0d80_34 s_140080e00_33
#define s_141af0d80_35 s_14100aec0_32
#define s_141af0d80_38 s_140077fc0_33
#define s_141af0d80_40 s_140050480_35
#define s_141af0d80_41 s_14001a900_38

struct s_141af0d50_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af0d50_2) == 128, "");
struct s_141af0d80_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af0d80_37) == 16, "");

struct s_14002dec0_36;
struct s_141af0d50_2;
struct s_140001550_33;

extern uint64_t g_146944260;

void sub_141af0d50(struct s_141af0d50_0 *a1, uint64_t a2, struct s_141af0d50_2 *a3);
void sub_141af0d80(uint64_t a1, uint64_t a2, uint32_t a3, struct s_141af0d80_3 *a4);

#ifdef __cplusplus
}
#endif
