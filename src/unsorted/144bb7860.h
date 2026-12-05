#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14067aab0_3 s_140034e90_1

struct s_144bb7860_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb7860_32) == 232, "");
struct s_144bb7860_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bb7860_33) == 32, "");

struct s_140034e90_1;

void sub_144bb7860(void *a1, struct s_14067aab0_3 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
