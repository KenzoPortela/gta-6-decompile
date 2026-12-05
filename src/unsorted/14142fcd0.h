#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142fcd0_32 s_140001440_32
#define s_14142fcd0_33 s_140057c80_38
#define s_14142fe40_32 s_140001550_32
#define s_14142fe40_33 s_14054b040_33
#define s_14123a700_0 s_1402112f0_0

struct s_14142fcd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[736];
            uint32_t f0x2e0_32;
            uint8_t _pad_0x2e4[160];
            uint8_t f0x384_8;
            uint8_t _pad_0x385[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[900];
            uint32_t f0x384_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142fcd0_0) == 904, "");

struct s_1402112f0_0;
struct s_14142fcd0_0;

void sub_14142fcd0(struct s_14142fcd0_0 *a1);
void sub_14142fe40(struct s_14123a700_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
