#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129fec0_32 s_14000bb80_34

struct s_14129fec0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129fec0_0) == 40, "");

struct s_14129fec0_0;

void sub_14129fec0(struct s_14129fec0_0 *a1);

#ifdef __cplusplus
}
#endif
