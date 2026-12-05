#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141422bf0_33 s_140100bd0_0

struct s_141422bf0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141422bf0_32) == 42, "");
#define s_141422bf0_0 class_1464de9c0

#define s_141422bf0_0 class_1464de9c0
struct class_1464de9c0;

__regs_t sub_141422bf0(struct s_141422bf0_0 *a1);

#ifdef __cplusplus
}
#endif
