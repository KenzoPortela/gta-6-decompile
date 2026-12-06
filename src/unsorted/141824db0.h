#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141824db0_0 s_140095400_0
#define s_141824e40_32 s_14001de10_33
#define s_141824e40_33 s_14039dc10_71
#define s_141824e40_34 s_14039dc10_72

struct s_141824db0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824db0_32) == 24, "");
struct s_141824e40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141824e40_0) == 15160, "");

struct s_140095400_0;
struct s_141824e40_0;

void *sub_141824db0(struct s_141824db0_0 *a1);
void sub_141824e40(struct s_141824e40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
