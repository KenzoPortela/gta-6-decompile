#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f18b0_32 s_14002eb40_36

struct s_1456f18b0_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[48];
    uint32_t f0xb0_32;
    uint64_t f0xb4_64;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f18b0_0) == 205, "");

struct s_1456f18b0_0;

struct s_1456f18b0_0 *sub_1456f18b0(struct s_1456f18b0_0 *a1);

#ifdef __cplusplus
}
#endif
