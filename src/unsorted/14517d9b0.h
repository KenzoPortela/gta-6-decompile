#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517dae0_0 s_14517d9b0_32

struct s_14517d9b0_32 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[2];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[152];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[8];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[152];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517d9b0_32) == 385, "");

struct s_14517d9b0_32;

extern uint8_t g_14927f920;

void sub_14517d9b0(void);
void sub_14517dae0(struct s_14517dae0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
