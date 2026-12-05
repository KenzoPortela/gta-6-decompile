#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb4d60_0 s_140145b90_0

struct s_141fb4d60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb4d60_32) == 150, "");

struct s_140145b90_0;

void sub_141fb4d60(struct s_141fb4d60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
