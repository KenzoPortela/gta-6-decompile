#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144e72bc0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[40];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e72bc0_0) == 544, "");
struct s_144e72bc0_32 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[32];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e72bc0_32) == 536, "");
struct s_144e72c00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e72c00_0) == 32, "");

struct s_144e72bc0_0;
struct s_144e72c00_0;

void sub_144e72bc0(struct s_144e72bc0_0 *a1);
void sub_144e72c00(struct s_144e72c00_0 *a1);

#ifdef __cplusplus
}
#endif
