#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455be6e0_0 {
    uint8_t _pad_0x0[115];
    uint8_t f0x73_8;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455be6e0_0) == 128, "");

struct s_1455be6e0_0;

void sub_1455be6e0(struct s_1455be6e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
