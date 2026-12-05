#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439c5b10_34 s_1400b2bd0_32
#define s_1439c5b10_0 s_140007210_32
#define s_1439c5b10_3 s_140014c20_0
#define s_1439c5b10_32 s_140001440_34
#define s_1439c5b10_33 s_1407bf0a0_39
#define s_1439c5b10_36 s_140749bc0_36
#define s_1439c5b10_37 s_140001440_34

struct s_1439c5b10_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439c5b10_35) == 1096, "");

struct s_140007210_32;
struct s_140014c20_0;

void sub_1439c5b10(struct s_1439c5b10_0 *a1, uint32_t a2, uint32_t a3, struct s_1439c5b10_3 *a4);

#ifdef __cplusplus
}
#endif
