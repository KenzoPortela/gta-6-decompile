#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457d04e0_35 s_14006a130_0
#define s_1457d04e0_36 s_14006a130_0
#define s_140f1e260_1 s_140030e40_0

struct s_1457d04e0_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d04e0_32) == 1648, "");
struct s_1457d04e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d04e0_33) == 40, "");
struct s_1457d04e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457d04e0_34) == 108, "");

struct s_140030e40_0;

void sub_1457d04e0(uint32_t a1, struct s_140f1e260_1 *a2);

#ifdef __cplusplus
}
#endif
