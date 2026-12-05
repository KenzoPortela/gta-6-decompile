#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14588a7a0_0 s_140141730_0

struct s_14588a820_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[76];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14588a820_0) == 89, "");

struct s_140141730_0;
struct s_14588a820_0;

struct s_14588a820_0 *sub_14588a7a0(struct s_14588a7a0_0 *a1);
struct s_14588a820_0 *sub_14588a820(struct s_14588a820_0 *a1);

#ifdef __cplusplus
}
#endif
