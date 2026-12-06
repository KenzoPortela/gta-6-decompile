#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144856b30_0 s_1400fb5b0_0
#define s_144856b30_16 s_1404ecfe0_3
#define s_144856b30_33 s_1404ecfe0_3

struct s_144856b30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144856b30_32) == 24, "");

struct s_1400fb5b0_0;

void sub_144856b30(struct s_144856b30_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
