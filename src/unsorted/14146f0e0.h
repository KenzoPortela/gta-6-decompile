#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14146f0e0_32 s_140002320_36

struct s_14146f0e0_0 {
    uint8_t _pad_0x0[2764];
    uint32_t f0xacc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f0e0_0) == 2768, "");

struct s_14146f0e0_0;

int8_t sub_14146f0e0(struct s_14146f0e0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
