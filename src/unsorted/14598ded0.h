#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14598ded0_1 s_141565460_34
#define s_140b18a90_1 s_1401807d0_0

struct s_14598ded0_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14598ded0_0) == 180, "");

struct s_1401807d0_0;
struct s_14598ded0_0;
struct s_141565460_34;

void sub_14598ded0(struct s_14598ded0_0 *a1, struct s_14598ded0_1 *a2);
void sub_14598dfd0(struct s_140b18a90_1 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
