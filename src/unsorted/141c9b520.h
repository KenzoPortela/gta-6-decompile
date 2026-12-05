#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c9b520_0 s_14016e410_0

struct s_141c9b520_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[84];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c9b520_32) == 112, "");

struct s_14016e410_0;

void sub_141c9b520(struct s_141c9b520_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
