#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434e2480_0 s_1400016d0_33
#define s_1434e2480_1 s_140082520_32
#define s_1434e2480_33 s_140e17600_35

struct s_1434e2480_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434e2480_32) == 8528, "");

struct s_1400016d0_33;
struct s_140082520_32;

uint64_t sub_1434e2480(struct s_1434e2480_0 *a1, struct s_1434e2480_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
