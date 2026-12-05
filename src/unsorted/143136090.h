#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143136090_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[9];
    uint8_t f0x8a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143136090_0) == 139, "");

struct class_146703e10;

int8_t sub_143136090(struct class_146703e10 *a1);

#ifdef __cplusplus
}
#endif
