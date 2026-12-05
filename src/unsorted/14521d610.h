#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14521d610_1 s_140045f20_0
#define s_14521d610_32 s_140007de0_32
#define s_14521d610_33 s_140007de0_32

struct s_14521d610_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14521d610_0) == 97, "");

struct s_14521d610_0;
struct s_140045f20_0;

void sub_14521d610(struct s_14521d610_0 *a1, struct s_14521d610_1 *a2);

#ifdef __cplusplus
}
#endif
