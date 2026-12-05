#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452466e0_33 s_1400095e0_32
#define s_1452467c0_2 s_140001550_33

struct s_1452466e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452466e0_32) == 24, "");

struct s_140001550_33;

void sub_1452466e0(void *a1, uint16_t a2, uint8_t a3, struct s_1452467c0_2 *a4);

#ifdef __cplusplus
}
#endif
