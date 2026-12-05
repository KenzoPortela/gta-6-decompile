#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141912ea0_0 s_140d2e760_0
#define s_141912ea0_32 s_14002d460_32

struct s_141912e10_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912e10_32) == 24, "");
struct s_141912e10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912e10_33) == 41, "");

struct s_140d2e760_0;

void sub_141912e10(void *a1);
void sub_141912ea0(struct s_141912ea0_0 *a1, uint8_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
