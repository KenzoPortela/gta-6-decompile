#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428c1760_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[14];
            uint16_t f0x22_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c1760_0) == 36, "");

struct s_1428c1760_0;

void sub_1428c1760(struct s_1428c1760_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
