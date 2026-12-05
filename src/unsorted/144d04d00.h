#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d04d00_34 s_1402bd670_32
#define s_144d04d00_35 s_1402bd670_32
#define s_144d04d00_3 s_140242ce0_33
#define s_144d04d00_33 s_140007de0_32
#define s_141126550_0 s_140aa0d40_1

struct s_144d04d00_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04d00_1) == 24, "");
struct s_144d04d00_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d04d00_32) == 544, "");

struct s_140aa0d40_1;
struct s_144d04d00_1;
struct s_140242ce0_33;

void sub_144d04d00(uint64_t a1, struct s_144d04d00_1 *a2, struct s_141126550_0 *a3, struct s_144d04d00_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
