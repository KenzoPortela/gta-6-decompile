#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f75bc0_32 s_140001550_32

struct s_141f75bc0_33 {
    uint8_t _pad_0x0[1920];
    uint16_t f0x780_16;
    uint8_t _pad_0x782[22];
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f75bc0_33) == 1952, "");

int32_t sub_141f75bc0(void);

#ifdef __cplusplus
}
#endif
