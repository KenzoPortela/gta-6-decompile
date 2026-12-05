#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ab370_32 s_140049ac0_43
#define s_144f7ab60_0 s_1400ef5e0_0

struct s_1439ab370_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ab370_1) == 16, "");

struct s_1439ab370_1;
struct s_1400ef5e0_0;

float sub_1439ab370(struct s_144f7ab60_0 *a1, struct s_1439ab370_1 *a2);

#ifdef __cplusplus
}
#endif
