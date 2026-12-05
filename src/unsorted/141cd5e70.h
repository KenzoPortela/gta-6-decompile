#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cd5e70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[280];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[12];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd5e70_0) == 314, "");

struct s_141cd5e70_0;

void sub_141cd5e70(struct s_141cd5e70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
