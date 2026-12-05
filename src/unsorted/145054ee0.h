#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145054f20_32 s_140001550_32
#define s_145054f20_33 s_140014c20_0
#define s_145054f20_34 s_140003a10_33
#define s_145054f20_35 s_14065fef0_34

struct s_145055050_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145055050_0) == 112, "");

struct s_145055050_0;

void sub_145054ee0(void *a1, void *a2);
void *sub_145054f10(void);
void sub_145054f20(void *a1, void *a2, void *a3);
int32_t sub_145055050(struct s_145055050_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
