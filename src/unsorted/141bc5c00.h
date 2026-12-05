#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bc5c00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[43392];
            uint64_t f0xa980_64;
            uint32_t f0xa988_32;
            uint16_t f0xa98c_16;
            uint8_t _pad_0xa98e[18];
            uint64_t f0xa9a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43403];
            uint8_t f0xa98b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bc5c00_0) == 43432, "");

struct s_141bc5c00_0;

void sub_141bc5c00(struct s_141bc5c00_0 *a1);

#ifdef __cplusplus
}
#endif
