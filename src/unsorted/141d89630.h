#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d89630_32 s_140006c10_32

struct s_141d89630_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d89630_0) == 28, "");

struct s_141d89630_0;

struct s_141d89630_0 *sub_141d89630(struct s_141d89630_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
