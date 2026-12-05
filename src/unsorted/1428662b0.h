#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428662b0_34 s_140245e50_32

struct s_1428662b0_32 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[17];
    uint8_t f0x2b1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428662b0_32) == 690, "");
struct s_1428662b0_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[260];
    uint16_t f0x194_16;
    uint8_t _pad_0x196[4];
    uint8_t f0x19a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428662b0_33) == 411, "");

void sub_1428662b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
