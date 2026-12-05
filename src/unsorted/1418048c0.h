#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141804940_32 s_1405d1f50_32
#define s_140cb95b0_1 s_1400016d0_33

struct s_1418048c0_32 {
    uint8_t _pad_0x0[566];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[265];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418048c0_32) == 840, "");

struct s_1400016d0_33;
struct s_140cb95f0_0;

void sub_1418048c0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3);
float sub_141804940(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
