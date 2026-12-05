#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144636e70_1 s_1402da0c0_46

struct s_144636e70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1964];
            uint32_t f0x7ac_32;
            uint8_t _pad_0x7b0[56];
            uint32_t f0x7e8_32;
            uint8_t _pad_0x7ec[517];
            uint8_t f0x9f1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2027];
            uint32_t f0x7eb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636e70_0) == 2546, "");

struct s_144636e70_0;
struct s_1402da0c0_46;

int8_t sub_144636e70(struct s_144636e70_0 *a1, struct s_144636e70_1 *a2);

#ifdef __cplusplus
}
#endif
