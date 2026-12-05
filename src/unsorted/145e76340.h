#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e76340_32 s_1400955c0_34
#define s_145e76340_33 s_140026960_0

struct s_145e76340_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e76340_0) == 72, "");

struct s_145e76340_0;

void sub_145e76340(struct s_145e76340_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
