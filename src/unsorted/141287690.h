#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141287690_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint64_t f0x34_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint8_t f0x38_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141287690_0) == 60, "");

struct s_141287690_0;

void sub_141287690(struct s_141287690_0 *a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
