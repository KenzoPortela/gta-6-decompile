#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bcc60_0 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[132];
    uint16_t f0xd4_16;
    uint8_t _pad_0xd6[14];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bcc60_0) == 229, "");

struct s_1455bcc60_0;

float sub_1455bcc60(struct s_1455bcc60_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
