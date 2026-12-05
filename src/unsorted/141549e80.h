#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141549e80_32 s_1400720b0_37
#define s_141549e80_33 s_1400095a0_32
#define s_141549e80_35 s_1400d0d50_35
#define s_141549e80_36 s_140707720_35

struct s_141549e80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549e80_0) == 24, "");
struct s_141549e80_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141549e80_34) == 40, "");

struct s_141549e80_0;

void sub_141549e80(struct s_141549e80_0 *a1, uint16_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
