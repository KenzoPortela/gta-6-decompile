#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141840580_0 s_1400095a0_32

struct s_141840580_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840580_32) == 1096, "");
struct s_141840580_33 {
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141840580_33) == 2056, "");

struct s_1400095a0_32;

void sub_141840580(struct s_141840580_0 *a1);

#ifdef __cplusplus
}
#endif
