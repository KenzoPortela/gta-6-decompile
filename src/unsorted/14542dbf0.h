#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542dbf0_34 s_140117d30_32
#define s_14542dbf0_0 s_140007210_32
#define s_14542dbf0_33 s_1400682f0_33

struct s_14542dbf0_32 {
    uint8_t _pad_0x0[3392];
    uint64_t f0xd40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542dbf0_32) == 3400, "");

struct s_140007210_32;

uint64_t sub_14542dbf0(struct s_14542dbf0_0 *a1);

#ifdef __cplusplus
}
#endif
