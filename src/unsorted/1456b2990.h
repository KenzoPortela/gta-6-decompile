#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456b2990_0 s_1408f6ae0_0
#define s_1408f6ae0_0 s_140005030_32

struct s_1456b2990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456b2990_32) == 18, "");

struct s_140005030_32;

void *sub_1456b2990(struct s_1456b2990_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
