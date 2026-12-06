#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09be0_35 s_1402bd670_32
#define s_144d09be0_2 s_144d09b70_2
#define s_144d09be0_33 s_140007de0_32
#define s_144d09be0_34 s_140adf960_34

struct s_144d09be0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09be0_1) == 24, "");
struct s_144d09be0_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09be0_32) == 544, "");

struct s_144d09be0_1;
struct s_144d09b70_2;

uint64_t sub_144d09be0(uint64_t a1, struct s_144d09be0_1 *a2, struct s_144d09be0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
