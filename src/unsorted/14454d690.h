#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14454d690_32 s_140040580_32

struct s_14454d690_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14454d690_33) == 148, "");

void sub_14454d690(void *a1, float a2);
uint64_t sub_14454d720(void *a1);

#ifdef __cplusplus
}
#endif
