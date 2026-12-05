#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185e720_32 s_140001550_32
#define s_14185e720_33 s_140003a10_33
#define s_14185e720_34 s_140003fc0_33

struct s_14185e720_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185e720_0) == 64, "");

struct s_14185e720_0;

void sub_14185e710(uint64_t a1, struct s_14185e720_0 *a2);
struct s_14185e720_0 *sub_14185e720(struct s_14185e720_0 *a1);

#ifdef __cplusplus
}
#endif
