#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144eaa760_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa760_0) == 16, "");
struct s_144eaa760_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eaa760_32) == 104, "");

struct s_144eaa760_0;

struct s_144eaa760_0 *sub_144eaa760(struct s_144eaa760_0 *a1);

#ifdef __cplusplus
}
#endif
