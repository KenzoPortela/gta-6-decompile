#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141712b70_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[3];
            uint8_t f0xf_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712b70_0) == 16, "");

struct s_141712b70_0;

uint64_t sub_141712b70(struct s_141712b70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
