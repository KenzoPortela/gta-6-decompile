#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ff3db0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[140];
            uint32_t f0x8c_32;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff3db0_0) == 148, "");
struct s_141ff3db0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff3db0_1) == 8, "");

struct s_141ff3db0_0;
struct s_141ff3db0_1;

void sub_141ff3db0(struct s_141ff3db0_0 *a1, struct s_141ff3db0_1 *a2);

#ifdef __cplusplus
}
#endif
