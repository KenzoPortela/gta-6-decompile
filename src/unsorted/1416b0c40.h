#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b0c40_0 s_141601bd0_0
#define s_141601bd0_0 s_140060340_1

struct s_1416b0c70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b0c70_0) == 52, "");

struct s_140060340_1;
struct s_1416b0c70_0;

void sub_1416b0c40(struct s_1416b0c40_0 *a1);
void sub_1416b0c70(struct s_1416b0c70_0 *a1);

#ifdef __cplusplus
}
#endif
