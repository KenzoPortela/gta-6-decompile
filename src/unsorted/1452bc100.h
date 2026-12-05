#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bc100_33 s_1400ffa50_34
#define s_1452bc100_34 s_140040ec0_34
#define s_1452bc100_35 s_140005d90_32

struct s_1452bc100_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bc100_0) == 250, "");
#define s_1452bc100_32 class_1463e5de0

struct s_1452bc100_0;

uint64_t sub_1452bc100(struct s_1452bc100_0 *a1);

#ifdef __cplusplus
}
#endif
