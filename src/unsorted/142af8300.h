#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142af8300_2 s_140014c20_0

struct s_142af8300_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[104];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[131];
            uint32_t f0x83_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af8300_32) == 138, "");

struct s_140014c20_0;

void sub_142af8300(void *a1, void *a2, struct s_142af8300_2 *a3);

#ifdef __cplusplus
}
#endif
