#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145761f60_32 s_1400016d0_33
#define s_1457620f0_0 s_141483130_0
#define s_145761f60_1 s_140014c20_0
#define s_145761f60_34 s_140014c20_0
#define s_145761f60_35 s_14003aff0_32
#define s_141483130_0 s_140003fc0_0

struct s_145761f60_0 {
    uint8_t _pad_0x0[580];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145761f60_0) == 592, "");
struct s_145761f60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145761f60_33) == 44, "");

struct s_145761f60_0;
struct s_140014c20_0;
struct s_140003fc0_0;

void *sub_145761f60(struct s_145761f60_0 *a1, struct s_145761f60_1 *a2, float a3, int32_t a4, uint32_t a5);
void *sub_1457620f0(struct s_1457620f0_0 *a1);

#ifdef __cplusplus
}
#endif
