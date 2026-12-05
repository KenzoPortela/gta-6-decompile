#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b2b10_3 s_140007b80_0
#define s_1415b2b10_32 s_140001550_32
#define s_1415b2b10_33 s_1400095e0_32
#define s_1415b2b10_35 s_140003a10_33
#define s_1415b2b10_36 s_140003a10_33

struct s_1415b2b10_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2b10_34) == 53, "");

struct s_140007b80_0;

void sub_1415b2b10(uint64_t a1, uint32_t a2, uint8_t a3, struct s_1415b2b10_3 *a4);

#ifdef __cplusplus
}
#endif
