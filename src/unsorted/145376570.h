#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145376570_35 s_140202200_1
#define s_145376570_38 s_140202200_35
#define s_145376570_33 s_14098c210_33
#define s_145376570_37 s_1400189b0_35

struct s_145376570_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145376570_32) == 1096, "");
struct s_145376570_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145376570_34) == 56, "");
struct s_145376570_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145376570_36) == 32, "");

void sub_145376570(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
