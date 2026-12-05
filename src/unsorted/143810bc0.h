#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143810bc0_0 s_140950df0_0
#define s_143810bc0_32 s_140049890_33
#define s_143810bc0_34 s_14004a9e0_33

struct s_143810bc0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810bc0_33) == 36, "");

struct s_140950df0_0;

int32_t sub_143810bc0(struct s_143810bc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
