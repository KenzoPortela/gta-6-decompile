#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426a0c70_0 s_141789e60_0
#define s_1426a0c70_32 s_140001550_32
#define s_1426a0c70_33 s_140003a10_33
#define s_1426a0c70_34 s_140003fc0_33

struct s_1426a0c10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426a0c10_1) == 52, "");

struct s_1426a0c10_1;
struct s_141789e60_0;

struct s_1426a0c70_0 *sub_1426a0bd0(void);
void sub_1426a0c00(uint64_t a1, struct s_1426a0c70_0 *a2);
void sub_1426a0c10(uint64_t a1, struct s_1426a0c10_1 *a2);
struct s_1426a0c70_0 *sub_1426a0c70(struct s_1426a0c70_0 *a1);

#ifdef __cplusplus
}
#endif
