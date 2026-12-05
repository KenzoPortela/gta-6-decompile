#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c063a0_32 s_1400016d0_33
#define s_141c063a0_33 s_140019720_34
#define s_141c06490_32 s_140001440_34
#define s_141c06490_33 s_141c06490_0

struct s_141c063a0_0 {
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c063a0_0) == 248, "");
struct s_141c06490_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c06490_0) == 252, "");

struct s_141c063a0_0;
struct s_141c06490_0;

void sub_141c063a0(struct s_141c063a0_0 *a1);
void *sub_141c06490(struct s_141c06490_0 *a1);

#ifdef __cplusplus
}
#endif
