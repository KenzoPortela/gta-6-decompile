#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496e8d0_32 s_14001de10_33
#define s_14496e8d0_33 s_14039dc10_71
#define s_14496ea10_0 s_140095400_0

struct s_14496e8d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[15136];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496e8d0_0) == 15160, "");
struct s_14496ea10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496ea10_32) == 24, "");

struct s_14496e8d0_0;
struct s_140095400_0;

float sub_14496e8d0(struct s_14496e8d0_0 *a1);
void *sub_14496ea10(struct s_14496ea10_0 *a1);

#ifdef __cplusplus
}
#endif
