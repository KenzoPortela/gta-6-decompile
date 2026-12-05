#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea2210_32 s_14020a340_34
#define s_143ea2210_33 s_140014c20_0
#define s_143ea2210_34 s_140003340_34
#define s_143ea2210_35 s_140014c20_0

struct s_143ea2210_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2210_0) == 32, "");
struct s_143ea2210_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea2210_1) == 40, "");

struct s_143ea2210_0;
struct s_143ea2210_1;

void sub_143ea2210(struct s_143ea2210_0 *a1, struct s_143ea2210_1 *a2);

#ifdef __cplusplus
}
#endif
