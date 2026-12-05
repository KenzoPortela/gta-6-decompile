#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430c8450_3 s_1400016d0_33
#define s_1430c8450_34 s_140006000_32

struct s_1430c8450_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c8450_32) == 32, "");
struct s_1430c8450_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430c8450_33) == 16, "");

struct s_1400016d0_33;

void sub_1430c8450(void *a1, void *a2, void *a3, struct s_1430c8450_3 *a4);

#ifdef __cplusplus
}
#endif
