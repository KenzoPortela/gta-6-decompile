#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d09a10_1 s_140adf960_34
#define s_144d09a10_3 s_140242ce0_33
#define s_144d09a10_33 s_140bd5d80_36

struct s_144d09a10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09a10_2) == 24, "");
struct s_144d09a10_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d09a10_32) == 48, "");

struct s_140adf960_34;
struct s_144d09a10_2;
struct s_140242ce0_33;

int32_t sub_144d09a10(uint64_t a1, struct s_144d09a10_1 *a2, struct s_144d09a10_2 *a3, struct s_144d09a10_3 *a4);

#ifdef __cplusplus
}
#endif
