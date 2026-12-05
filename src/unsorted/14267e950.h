#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14267e950_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14267e950_0) == 26, "");

struct s_14267e950_0;

int32_t sub_14267e950(struct s_14267e950_0 *a1);
void sub_14267e960(struct s_14267e950_0 *a1);

#ifdef __cplusplus
}
#endif
