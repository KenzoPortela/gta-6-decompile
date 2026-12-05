#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bb6220_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[10828];
            uint64_t f0x2a80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint32_t f0x3_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb6220_0) == 10888, "");

struct s_145bb6220_0;

struct s_145bb6220_0 *sub_145bb6220(struct s_145bb6220_0 *a1);

#ifdef __cplusplus
}
#endif
