#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c03850_1 s_141c03850_0

struct s_141c03850_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[7];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[15];
            uint64_t f0x17_64;
            uint8_t _pad1_0x1f[24];
            uint64_t f0x37_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c03850_0) == 63, "");

struct s_141c03850_0;
struct s_141c03850_0;

int32_t sub_141c03850(struct s_141c03850_0 *a1, struct s_141c03850_1 *a2);

#ifdef __cplusplus
}
#endif
