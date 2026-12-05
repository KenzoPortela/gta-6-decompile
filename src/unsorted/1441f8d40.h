#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1441f8d60_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[45];
    uint8_t f0xd5_8;
    uint8_t _pad_0xd6[21];
    uint8_t f0xeb_8;
    uint8_t _pad_0xec[16];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8d60_0) == 256, "");

struct s_1441f8d60_0;

void sub_1441f8d40(uint32_t a1);
void sub_1441f8d60(struct s_1441f8d60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
