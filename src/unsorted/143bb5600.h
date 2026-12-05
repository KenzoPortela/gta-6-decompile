#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bb5600_32 s_141445370_33
#define s_143bb5600_33 s_14000a6e0_32
#define s_143bb5600_34 s_140050480_35

struct s_143bb5600_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[14];
    uint16_t f0x30_16;
    uint8_t _pad_0x32[14];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[14];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb5600_0) == 82, "");

struct s_143bb5600_0;

void sub_143bb5600(struct s_143bb5600_0 *a1, void *a2, uint32_t a3, uint8_t a4);
float sub_143bb56f0(void *a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
