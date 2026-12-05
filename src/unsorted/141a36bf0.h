#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a36c40_0 s_141a36bf0_0

struct s_141a36bf0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[8];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a36bf0_0) == 72, "");

struct s_141a36bf0_0;
struct s_141a36bf0_0;

struct s_141a36bf0_0 *sub_141a36bf0(struct s_141a36bf0_0 *a1);
void sub_141a36c40(struct s_141a36c40_0 *a1);

#ifdef __cplusplus
}
#endif
