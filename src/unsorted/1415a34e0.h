#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a34e0_0 s_14000bb80_33

struct s_1415a3510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a3510_0) == 40, "");

struct s_14000bb80_33;
struct s_1415a3510_0;

void sub_1415a34e0(struct s_1415a34e0_0 *a1);
void sub_1415a3510(struct s_1415a3510_0 *a1);

#ifdef __cplusplus
}
#endif
