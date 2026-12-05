#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffe210_1 s_140058f30_0

struct s_141ffe210_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ffe210_0) == 32, "");

struct s_141ffe210_0;
struct s_140058f30_0;

struct s_141ffe210_0 *sub_141ffe210(struct s_141ffe210_0 *a1, struct s_141ffe210_1 *a2);

#ifdef __cplusplus
}
#endif
