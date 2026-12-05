#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1427716c0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[156];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427716c0_1) == 185, "");
struct s_1427716c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2340];
    uint8_t f0x928_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427716c0_32) == 2345, "");

struct class_1462eadb0;
struct s_1427716c0_1;

extern const uint8_t g_1462eadb0[];

void class_1462eadb0__vf0(uint64_t a1, struct s_1427716c0_1 *a2);

#ifdef __cplusplus
}
#endif
