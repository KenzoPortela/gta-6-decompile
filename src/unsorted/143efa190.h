#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143efa190_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1024];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
    uint8_t _pad_0x410[1024];
    uint32_t f0x810_32;
    uint32_t f0x814_32;
    uint64_t f0x818_64;
    uint32_t f0x820_32;
    uint32_t f0x824_32;
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143efa190_32) == 2096, "");
struct s_143efa190_33 {
    uint8_t _pad_0x0[2068];
    uint32_t f0x814_32;
    uint64_t f0x818_64;
    uint32_t f0x820_32;
    uint32_t f0x824_32;
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143efa190_33) == 2096, "");
struct s_143efa4c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143efa4c0_32) == 32, "");

extern uint64_t g_1498fadd8;

void sub_143efa190(void);
void sub_143efa4c0(void *a1);

#ifdef __cplusplus
}
#endif
