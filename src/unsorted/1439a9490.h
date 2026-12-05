#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302dc0_1 s_1400016d0_33

struct s_1439a9490_0 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[8];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439a9490_0) == 384, "");

struct s_1439a9490_0;
struct s_1400016d0_33;

void sub_1439a9490(struct s_1439a9490_0 *a1, uint32_t a2, struct s_145302dc0_1 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
