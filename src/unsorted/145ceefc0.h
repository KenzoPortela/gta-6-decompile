#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ceefc0_0 s_1400016d0_33
#define s_145ceefc0_32 s_140001550_32
#define s_145ceefc0_34 s_1401ff050_39
#define s_145ceefc0_35 s_140003a10_33

struct s_145ceefc0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ceefc0_33) == 40, "");

struct s_1400016d0_33;

void sub_145ceefc0(struct s_145ceefc0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
