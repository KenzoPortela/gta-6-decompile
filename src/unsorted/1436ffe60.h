#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436ffe60_32 s_1400016d0_33
#define s_1436ffe60_34 s_1402e0870_1
#define s_1436ffe60_35 s_140001440_34

struct s_1436ffe60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ffe60_1) == 96, "");
struct s_1436ffe60_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ffe60_33) == 4256, "");

struct s_1436ffe60_1;

int32_t class_1464d67f0__vf50(uint64_t a1, struct s_1436ffe60_1 *a2);

#ifdef __cplusplus
}
#endif
