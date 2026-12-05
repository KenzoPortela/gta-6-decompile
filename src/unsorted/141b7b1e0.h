#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7b1e0_1 s_141828b60_1
#define s_141b7b390_0 s_14031c590_0

struct s_141b7b1e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b1e0_32) == 32, "");
#define s_141b7b1e0_0 class_1465450a0

#define s_141b7b1e0_0 class_1465450a0
struct class_1465450a0;
struct s_141828b60_1;
struct s_14031c590_0;

int8_t sub_141b7b1e0(struct s_141b7b1e0_0 *a1, struct s_141b7b1e0_1 *a2, void *a3, void *a4);
void *sub_141b7b350(uint32_t a1, void *a2);
void *sub_141b7b390(struct s_141b7b390_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
