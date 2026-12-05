#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145297ba0_1 s_14046e530_0
#define s_145297ba0_32 s_140001550_32
#define s_145297ba0_33 s_140003a10_33
#define s_145297ba0_34 s_140003a10_33
#define s_145297ba0_35 s_140003a10_33
#define s_14046e690_0 s_14046c540_1

struct s_145297ba0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[213];
    uint8_t f0xf5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145297ba0_0) == 246, "");

struct s_14046c540_1;
struct s_145297ba0_0;
struct s_14046e530_0;

void sub_145297ba0(struct s_145297ba0_0 *a1, struct s_145297ba0_1 *a2, struct s_14046e690_0 *a3);

#ifdef __cplusplus
}
#endif
