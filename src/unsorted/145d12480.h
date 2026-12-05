#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d12480_0 s_140001550_33

struct s_145d12480_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[56];
            uint64_t f0xd8_64;
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[100];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[32];
            uint32_t f0x16c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint32_t f0x9c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d12480_1) == 368, "");

struct s_140001550_33;
struct s_145d12480_1;

struct s_145d12480_1 *sub_145d12480(struct s_145d12480_0 *a1, struct s_145d12480_1 *a2);

#ifdef __cplusplus
}
#endif
