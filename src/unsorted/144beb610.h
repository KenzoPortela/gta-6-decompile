#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144beb610_0 s_140001440_32
#define s_144beb610_33 s_140003a10_33
#define s_144beb610_34 s_140003c30_33

struct s_144beb610_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144beb610_32) == 56, "");

struct s_140001440_32;

int8_t sub_144beb610(struct s_144beb610_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
