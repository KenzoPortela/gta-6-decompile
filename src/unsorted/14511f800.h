#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14511f800_32 s_1400f03a0_0
#define s_14511f800_0 s_140536230_0
#define s_14511f800_34 s_140001550_33
#define s_14511f800_35 s_1400065c0_32
#define s_14511f800_36 s_140005030_32
#define s_14511f800_37 s_14005d3e0_34
#define s_14511f800_38 s_14005c700_37

struct s_14511f800_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14511f800_33) == 204, "");

struct s_140536230_0;

void sub_14511f800(struct s_14511f800_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
