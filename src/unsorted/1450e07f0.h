#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450e07f0_0 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[128];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e07f0_0) == 256, "");
#define s_1450e07f0_32 class_1464801c0

struct s_1450e07f0_0;

int32_t sub_1450e07f0(struct s_1450e07f0_0 *a1);

#ifdef __cplusplus
}
#endif
