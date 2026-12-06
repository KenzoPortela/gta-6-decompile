#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444869e0_36 s_1406b19e0_16
#define s_1444869e0_32 s_140466270_32
#define s_1444869e0_34 s_14000b5b0_33
#define s_1444869e0_35 s_1402735c0_35
#define s_1444869e0_37 s_140001830_35

struct s_1444869e0_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[34];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444869e0_33) == 116, "");

void sub_1444869e0(uint32_t a1, void *a2, int32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
