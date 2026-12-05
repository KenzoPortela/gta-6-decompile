#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f73fe0_2 s_140014c20_0
#define s_142f73fe0_33 s_140218690_34

struct s_142f73fe0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[112];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[2];
            uint32_t f0x83_32;
            uint8_t _pad_0x87[1];
            uint8_t f0x88_8;
            uint8_t f0x89_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f73fe0_32) == 138, "");

struct s_140014c20_0;

void sub_142f73fe0(void *a1, void *a2, struct s_142f73fe0_2 *a3);

#ifdef __cplusplus
}
#endif
