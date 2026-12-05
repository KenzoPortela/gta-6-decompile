#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141744770_32 s_1401338a0_32
#define s_141744810_32 s_14003d350_33

struct s_141744810_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[8];
            uint16_t f0xb0_16;
            uint8_t _pad_0xb2[18];
            uint8_t f0xc4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744810_0) == 197, "");

struct s_141744810_0;

void sub_141744770(uint32_t a1);
void sub_141744810(struct s_141744810_0 *a1);

#ifdef __cplusplus
}
#endif
