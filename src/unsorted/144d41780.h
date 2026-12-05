#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d41780_33 s_140a54d90_32

struct s_144d41780_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41780_0) == 48, "");
struct s_144d41780_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d41780_32) == 160, "");

struct s_144d41780_0;

uint64_t sub_144d41780(struct s_144d41780_0 *a1);

#ifdef __cplusplus
}
#endif
