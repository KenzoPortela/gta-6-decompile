#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f8bf0_2 s_1407427e0_0
#define s_1418f8bf0_0 s_140004ce0_1
#define s_1418f8bf0_32 s_1400bd5f0_0
#define s_1418f8bf0_34 s_140014c20_0
#define s_1407427e0_0 s_140003fc0_0

struct s_1418f8bf0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[152];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8bf0_33) == 185, "");

struct s_140004ce0_1;
struct s_140003fc0_0;

uint64_t sub_1418f8bf0(struct s_1418f8bf0_0 *a1, uint64_t a2, struct s_1418f8bf0_2 *a3);

#ifdef __cplusplus
}
#endif
