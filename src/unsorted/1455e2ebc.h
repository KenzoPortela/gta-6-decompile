#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455e2ebc_32 s_140001550_32

struct s_1455e2ebc_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e2ebc_33) == 24, "");
struct s_1455e2ebc_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455e2ebc_34) == 16, "");

void sub_1455e2ebc(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
