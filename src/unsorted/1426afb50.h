#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426afb50_0 {
    uint8_t _pad_0x0[264];
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[66];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426afb50_0) == 336, "");
struct s_1426afb50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[77];
    uint16_t f0x6e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426afb50_32) == 112, "");

struct s_1426afb50_0;

void sub_1426afb50(struct s_1426afb50_0 *a1, uint64_t a2);
int8_t sub_1426afcb0(uint16_t a1);

#ifdef __cplusplus
}
#endif
