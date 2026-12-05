#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444d2890_32 s_140c272f0_34
#define s_1444d2890_33 s_140c272f0_34

struct s_1444d2890_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444d2890_1) == 44, "");

struct s_1444d2890_1;

int8_t sub_1444d2890(uint32_t a1, struct s_1444d2890_1 *a2);

#ifdef __cplusplus
}
#endif
