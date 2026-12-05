#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b4da80_33 s_140001550_33

struct s_142b4da80_1 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b4da80_1) == 768, "");
struct s_142b4da80_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b4da80_32) == 72, "");

struct s_142b4da80_1;

uint64_t sub_142b4da80(void *a1, struct s_142b4da80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
