#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496cd00_32 s_14001bfc0_32
#define s_14496d000_33 s_14001ccd0_0

struct s_14496d000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496d000_0) == 16, "");
struct s_14496d000_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496d000_32) == 20, "");

struct class_146696f80;
struct s_14496d000_0;

void sub_14496cd00(struct class_146696f80 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_14496d000(struct s_14496d000_0 *a1);

#ifdef __cplusplus
}
#endif
