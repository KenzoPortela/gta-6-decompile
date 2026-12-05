#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fe950_33 s_140060340_1

struct s_1419fe950_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe950_32) == 24, "");

struct s_14136b480_0;

void sub_1419fe920(uint32_t a1, uint32_t a2);
void sub_1419fe950(struct s_14136b480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
