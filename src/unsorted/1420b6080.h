#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b6080_33 s_1400095e0_32
#define s_1452467c0_2 s_140001550_33

struct s_1420b6080_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[41];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b6080_32) == 66, "");

struct s_140001550_33;

void sub_1420b6080(uint32_t a1, void *a2, struct s_1452467c0_2 *a3);

#ifdef __cplusplus
}
#endif
