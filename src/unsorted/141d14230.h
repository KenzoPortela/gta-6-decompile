#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d14230_33 s_140057c80_38

struct s_141d14230_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d14230_32) == 24, "");

int8_t sub_141d14230(void *a1, uint16_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
