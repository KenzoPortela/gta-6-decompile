#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f81f0_0 s_140001440_32

struct s_1413f8240_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[476];
            uint32_t f0x1ec_32;
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[692];
            uint8_t f0x4a8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[492];
            uint64_t f0x1ec_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8240_0) == 1193, "");
struct s_1413f8260_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f8260_0) == 40, "");

struct s_140001440_32;
struct s_1413f8240_0;
struct s_1413f8260_0;

void sub_1413f81f0(struct s_1413f81f0_0 *a1);
void sub_1413f8240(struct s_1413f8240_0 *a1);
void sub_1413f8260(struct s_1413f8260_0 *a1);

#ifdef __cplusplus
}
#endif
