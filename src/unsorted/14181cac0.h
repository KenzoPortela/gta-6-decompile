#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14181cac0_0 s_140095400_0
#define s_14181cb50_32 s_14181cb50_16

struct s_14181cb50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181cb50_0) == 16, "");
struct s_14181cb50_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181cb50_16) == 72, "");

struct s_140095400_0;
struct s_14181cb50_0;

void *sub_14181cac0(struct s_14181cac0_0 *a1);
void sub_14181cb50(struct s_14181cb50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
