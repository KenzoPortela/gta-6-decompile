#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496b620_0 s_14001bfc0_32

struct s_14496b700_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b700_0) == 16, "");
struct s_14496b700_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b700_32) == 12, "");
struct s_14496b700_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496b700_33) == 24, "");

struct s_14001bfc0_32;
struct s_14496b700_0;

void sub_14496b620(struct s_14496b620_0 *a1, void *a2, uint32_t a3, void *a4);
void *sub_14496b700(struct s_14496b700_0 *a1);

#ifdef __cplusplus
}
#endif
