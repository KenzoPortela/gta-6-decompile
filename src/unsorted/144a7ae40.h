#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a7ae90_33 s_140006000_32
#define s_144a7ae90_34 s_140005030_32
#define s_144a7ae90_36 s_140006000_32
#define s_144a7ae90_37 s_140005030_32
#define s_144a7ae90_38 s_140003a10_33
#define s_144a7ae90_39 s_140095400_0

struct s_144a7ae90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7ae90_32) == 16, "");
struct s_144a7ae90_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a7ae90_35) == 16, "");

void sub_144a7ae40(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_144a7ae90(void *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
