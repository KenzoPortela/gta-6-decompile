#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c0a350_32 s_140003fc0_36
#define s_141c0a350_33 s_140003fc0_36

struct s_141c0a350_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[356];
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint8_t _pad_0x170[16];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint8_t _pad_0x190[8];
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[7928];
            uint64_t f0x2098_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[412];
            uint32_t f0x19c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c0a350_0) == 8352, "");

struct s_141c0a350_0;

void sub_141c0a350(struct s_141c0a350_0 *a1);

#ifdef __cplusplus
}
#endif
