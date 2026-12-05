#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f6e20_2 s_140013e80_0

struct s_1452f6e20_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f6e20_0) == 48, "");

struct s_1452f6e20_0;
struct s_140013e80_0;

uint64_t sub_1452f6e20(struct s_1452f6e20_0 *a1, uint64_t a2, struct s_1452f6e20_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
