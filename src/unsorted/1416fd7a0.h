#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fd7a0_32 s_1400016d0_33
#define s_1416fd7a0_35 s_1401eb240_34
#define s_1416fd7a0_39 s_1401eb240_34
#define s_1416fd7a0_0 s_140407090_0
#define s_1416fd7a0_34 s_140bc1b80_33
#define s_1416fd7a0_36 s_1400b1780_35
#define s_1416fd7a0_37 s_140d04ef0_32
#define s_141323950_1 s_14014ede0_33

struct s_1416fd7a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd7a0_33) == 24, "");
struct s_1416fd7a0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd7a0_38) == 16, "");

struct s_14014ede0_33;
struct s_140407090_0;

void *sub_1416fd7a0(struct s_1416fd7a0_0 *a1, struct s_141323950_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
