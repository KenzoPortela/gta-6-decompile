#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145abcb10_0 s_141d89630_0
#define s_145abca90_33 s_140217560_34

struct s_145abca90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abca90_32) == 40, "");

struct class_146188720;
struct class_146192760;
struct s_141d89630_0;

extern const uint8_t g_146192760[];

void sub_145abc9c0(uint32_t a1);
void sub_145abcb10(struct s_145abcb10_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
