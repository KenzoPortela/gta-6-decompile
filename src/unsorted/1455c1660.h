#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455c1660_0 s_140275110_33
#define s_1455c1660_32 s_1401af7e0_32

struct s_1455c1660_33 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455c1660_33) == 153, "");

struct s_140275110_33;

int32_t sub_1455c1660(struct s_1455c1660_0 *a1);

#ifdef __cplusplus
}
#endif
