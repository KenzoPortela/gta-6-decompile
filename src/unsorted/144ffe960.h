#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffe960_32 s_140001550_32
#define s_144ffe960_33 s_140003a10_33
#define s_144ffe960_34 s_140038eb0_34
#define s_144ffe960_35 s_140003a10_33
#define s_144ffe960_36 s_140003a10_33

struct s_144ffe960_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[5];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffe960_0) == 94, "");

struct s_144ffe960_0;

int32_t sub_144ffe960(struct s_144ffe960_0 *a1);

#ifdef __cplusplus
}
#endif
