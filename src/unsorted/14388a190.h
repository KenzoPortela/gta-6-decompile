#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14388a190_1 s_143867fc0_1
#define s_14388a190_33 s_141c8d620_37

struct s_14388a190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a190_0) == 184, "");
struct s_14388a190_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[2656];
    uint8_t f0xa98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14388a190_32) == 2713, "");

struct s_14388a190_0;
struct s_143867fc0_1;

void sub_14388a190(struct s_14388a190_0 *a1, struct s_14388a190_1 *a2);

#ifdef __cplusplus
}
#endif
