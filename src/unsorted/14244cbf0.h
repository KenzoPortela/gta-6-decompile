#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244cbf0_33 s_1401e49d0_33
#define s_14244cbf0_34 s_1400019e0_34

struct s_14244cbf0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244cbf0_32) == 160, "");

extern uint32_t g_14aa5716c;
extern uint32_t g_14aa571b4;
extern uint64_t g_14aa571b8;
extern uint64_t g_14aa57340;

void sub_14244cbf0(void);

#ifdef __cplusplus
}
#endif
