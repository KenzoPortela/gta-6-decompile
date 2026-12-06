#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a53c40_32 s_140001440_34
#define s_145a53c40_33 s_1400065c0_32
#define s_145a53c40_34 s_14001b020_1
#define s_145a53c40_35 s_1400065c0_32

struct s_145a53c40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a53c40_0) == 40, "");

struct s_145a53c40_0;

int8_t sub_145a53c30(struct s_145a53c40_0 *a1, uint16_t a2);
int8_t sub_145a53c40(struct s_145a53c40_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
