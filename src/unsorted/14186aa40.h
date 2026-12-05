#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186aa40_1 s_14184fc00_0
#define s_14186aa40_33 s_140001550_33

struct s_14186aa40_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186aa40_32) == 32, "");

struct s_14184fc00_0;
struct s_14186ab20_0;

void sub_14186aa40(struct s_14186ab20_0 *a1, struct s_14186aa40_1 *a2);

#ifdef __cplusplus
}
#endif
