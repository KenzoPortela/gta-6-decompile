#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420714d0_1 s_14005c700_36
#define s_1420714d0_32 s_14005c700_37

struct s_1420714d0_33 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420714d0_33) == 680, "");

struct s_14005c700_36;

int8_t sub_1420714d0(void *a1, struct s_1420714d0_1 *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
