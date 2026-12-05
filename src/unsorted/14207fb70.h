#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207fb70_32 s_140115030_32
#define s_14207fb70_34 s_140057c80_38

struct s_14207fb70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207fb70_33) == 24, "");

void sub_14207fb70(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
