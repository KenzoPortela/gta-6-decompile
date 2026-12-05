#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ee0f20_0 s_14364d590_33
#define s_14364d590_33 s_14203e660_36

struct s_145ee0f20_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ee0f20_1) == 40, "");
struct s_145ee0f20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ee0f20_32) == 48, "");

struct s_14203e660_36;
struct s_145ee0f20_1;

void *sub_145ee0f20(struct s_145ee0f20_0 *a1, struct s_145ee0f20_1 *a2);

#ifdef __cplusplus
}
#endif
