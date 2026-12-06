#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f8850_34 s_1400016d0_33
#define s_1419f87f0_32 s_1400b2010_0
#define s_1419f8850_32 s_1400b2010_0
#define s_1419f8850_33 s_1401a30f0_1
#define s_1419f8850_0 s_1419f87f0_0
#define s_1419f8850_35 s_1400019e0_34

struct s_1419f87f0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f87f0_0) == 105, "");

struct s_1419f87f0_0;
struct s_1419f87f0_0;

uint64_t sub_1419f87f0(struct s_1419f87f0_0 *a1);
uint64_t sub_1419f8850(struct s_1419f8850_0 *a1);

#ifdef __cplusplus
}
#endif
