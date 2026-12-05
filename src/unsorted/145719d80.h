#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145719d80_35 s_140004430_0
#define s_145719d80_1 s_140001830_35
#define s_145719d80_32 s_140001550_32
#define s_145719d80_33 s_140003a10_33
#define s_145719d80_34 s_1400313f0_36

struct s_145719d80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145719d80_0) == 160, "");

struct s_145719d80_0;
struct s_140001830_35;

void sub_145719d80(struct s_145719d80_0 *a1, struct s_145719d80_1 *a2);

#ifdef __cplusplus
}
#endif
