#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433a9b50_0 s_1433a9730_0
#define s_1433a9730_0 s_1412d9470_36

struct s_141adbd10_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[80];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141adbd10_1) == 111, "");

struct s_141adbd10_1;
struct s_1412d9470_36;

extern const uint8_t g_1463fa6c0[];

void sub_141adbd10(struct s_1433a9b50_0 *a1, struct s_141adbd10_1 *a2);

#ifdef __cplusplus
}
#endif
