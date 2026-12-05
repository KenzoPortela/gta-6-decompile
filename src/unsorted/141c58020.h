#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c58020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[1];
            uint8_t f0x31_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[46];
            uint16_t f0x2e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c58020_0) == 50, "");

struct s_141c58020_0;

void sub_141c58020(struct s_141c58020_0 *a1);

#ifdef __cplusplus
}
#endif
