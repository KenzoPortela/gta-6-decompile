#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a7af0_0 s_140567160_44

struct s_1413a7af0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[704];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a7af0_1) == 736, "");

struct s_140567160_44;
struct s_1413a7af0_1;

void sub_1413a7af0(struct s_1413a7af0_0 *a1, struct s_1413a7af0_1 *a2);

#ifdef __cplusplus
}
#endif
