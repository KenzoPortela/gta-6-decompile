#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af15b0_1 s_14065f9a0_0
#define s_141af15b0_0 s_140096f50_50
#define s_141af15b0_32 s_140049890_33
#define s_141af17b0_32 s_14003aff0_32

struct s_141af15b0_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af15b0_33) == 64, "");

struct s_140096f50_50;
struct s_14065f9a0_0;

void sub_141af15b0(struct s_141af15b0_0 *a1, struct s_141af15b0_1 *a2);
void *sub_141af17b0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
