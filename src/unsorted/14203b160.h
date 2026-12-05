#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14203b160_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203b160_1) == 256, "");

struct s_14203b160_1;

int8_t sub_14203b160(uint64_t a1, struct s_14203b160_1 *a2);

#ifdef __cplusplus
}
#endif
