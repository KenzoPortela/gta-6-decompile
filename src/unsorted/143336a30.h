#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143336a30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
            uint16_t f0xa_16;
            uint8_t _pad_0xc[20];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143336a30_0) == 48, "");

struct s_143336a30_0;

struct s_143336a30_0 *sub_143336a30(struct s_143336a30_0 *a1);

#ifdef __cplusplus
}
#endif
