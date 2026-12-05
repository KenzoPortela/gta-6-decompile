#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b6a30_0 s_1400016d0_33
#define s_1414b6a30_33 s_14014bcc0_33
#define s_1414b6a30_36 s_1403c7870_36
#define s_1414b6a30_35 s_14003eee0_32

struct s_1414b6a30_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6a30_32) == 28280, "");
struct s_1414b6a30_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[103];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6a30_34) == 116, "");

struct s_1400016d0_33;

void sub_1414b6a30(struct s_1414b6a30_0 *a1, float a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
