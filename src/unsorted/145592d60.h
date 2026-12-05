#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145592d60_0 s_1400016d0_33
#define s_145592d60_1 s_140613f30_0
#define s_145592d60_33 s_14001a900_38
#define s_145592d60_34 s_140001440_32
#define s_145592d60_35 s_1405511d0_34
#define s_145592d60_36 s_14001cf20_0

struct s_145592d60_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145592d60_32) == 48, "");

struct s_1400016d0_33;
struct s_140613f30_0;

void sub_145592d60(struct s_145592d60_0 *a1, struct s_145592d60_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
