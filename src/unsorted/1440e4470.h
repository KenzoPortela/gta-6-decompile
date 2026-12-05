#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440e4470_0 s_1400016d0_33
#define s_1440e4470_32 s_1402772f0_35

struct s_1440e4470_33 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[447];
    uint8_t f0x823_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e4470_33) == 2084, "");

struct s_1400016d0_33;

int8_t sub_1440e4470(struct s_1440e4470_0 *a1);

#ifdef __cplusplus
}
#endif
