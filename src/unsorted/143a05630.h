#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a05630_1 s_141cc0aa0_0

struct s_143a05630_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[688];
            uint64_t f0x2b0_64;
            uint32_t f0x2b8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[698];
            uint16_t f0x2ba_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05630_0) == 700, "");

struct s_143a05630_0;
struct s_141cc0aa0_0;

void sub_143a05630(struct s_143a05630_0 *a1, struct s_143a05630_1 *a2);

#ifdef __cplusplus
}
#endif
