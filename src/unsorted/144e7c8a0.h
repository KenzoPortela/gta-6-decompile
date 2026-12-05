#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7c8a0_32 s_1401338a0_32
#define s_144e7c920_32 s_140003340_34

struct s_144e7c920_0 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[24];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7c920_0) == 440, "");

struct s_144e7c920_0;

int8_t sub_144e7c8a0(void);
void sub_144e7c920(struct s_144e7c920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
