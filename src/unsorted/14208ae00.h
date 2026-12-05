#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208ae00_35 s_1400016d0_33
#define s_14208ae00_1 s_14002cd70_0
#define s_14208ae00_0 s_140331020_34
#define s_14208ae00_32 s_1405aa280_36
#define s_14208ae00_34 s_140233b20_33
#define s_140331020_34 s_140007210_32

struct s_14208ae00_33 {
    uint8_t _pad_0x0[49];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[4];
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208ae00_33) == 160, "");

struct s_140007210_32;
struct s_14002cd70_0;

int8_t sub_14208ae00(struct s_14208ae00_0 *a1, struct s_14208ae00_1 *a2);

#ifdef __cplusplus
}
#endif
