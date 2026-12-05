#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d55b20_34 s_14002cd70_0
#define s_143d55b20_32 s_140001440_34

struct s_143d55b20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t f0x57_8;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d55b20_0) == 96, "");
#define s_143d55b20_33 class_14653e240

struct s_143d55b20_0;

void sub_143d55b20(struct s_143d55b20_0 *a1);

#ifdef __cplusplus
}
#endif
