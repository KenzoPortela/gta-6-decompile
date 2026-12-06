#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549b0c0_33 s_14019a7d0_32

struct s_14549b0c0_16 {
    uint8_t _pad_0x0[3980];
    uint32_t f0xf8c_32;
    uint64_t f0xf90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549b0c0_16) == 3992, "");
struct s_14549b0c0_32 {
    uint8_t _pad_0x0[114];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[3865];
    uint32_t f0xf8c_32;
    uint64_t f0xf90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549b0c0_32) == 3992, "");

void sub_14549b0c0(void *a1);

#ifdef __cplusplus
}
#endif
