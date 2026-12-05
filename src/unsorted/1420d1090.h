#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420d1090_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[70];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[53];
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[66];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[5];
    uint8_t f0xfe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420d1090_0) == 255, "");

struct s_1420d1090_0;

uint64_t sub_1420d1090(struct s_1420d1090_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
