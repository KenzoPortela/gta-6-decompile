#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14202acf0_0 s_140a8fd70_0

struct s_14202acf0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[132];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202acf0_1) == 165, "");

struct s_140a8fd70_0;
struct s_14202acf0_1;

void sub_14202acf0(struct s_14202acf0_0 *a1, struct s_14202acf0_1 *a2);

#ifdef __cplusplus
}
#endif
