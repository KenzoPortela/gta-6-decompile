#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a48c0_0 s_14023cbc0_0
#define s_1414a4810_0 s_140014c20_0

struct s_1414a4810_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1101];
    uint8_t f0x497_8;
    uint8_t _pad_0x498[2444];
    uint8_t f0xe24_8;
    uint8_t _pad_0xe25[35];
    uint32_t f0xe48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4810_32) == 3660, "");

struct s_140014c20_0;
struct s_14023cbc0_0;

void sub_1414a4810(struct s_1414a4810_0 *a1);
void sub_1414a48c0(struct s_1414a48c0_0 *a1);

#ifdef __cplusplus
}
#endif
