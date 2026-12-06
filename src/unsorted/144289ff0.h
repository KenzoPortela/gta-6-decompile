#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144289ff0_16 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[24];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[46];
            uint64_t f0x2e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144289ff0_16) == 54, "");

struct s_144289ff0_16;

struct s_144289ff0_16 *sub_144289ff0(void);

#ifdef __cplusplus
}
#endif
