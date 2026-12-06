#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14423fde0_32 s_140001440_32

struct s_14423fde0_33 {
    uint8_t _pad_0x0[2996];
    uint8_t f0xbb4_8;
    uint8_t _pad_0xbb5[3];
    uint32_t f0xbb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423fde0_33) == 3004, "");

uint64_t sub_14423fde0(void);

#ifdef __cplusplus
}
#endif
