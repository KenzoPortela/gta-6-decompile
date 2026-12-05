#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c336f0_0 s_1400dd220_37
#define s_141c33730_33 s_140026270_2
#define s_141c33730_34 s_140082520_32

struct s_141c33730_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c33730_0) == 78, "");
struct s_141c33730_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c33730_32) == 178, "");

struct s_1400dd220_37;
struct s_141c33730_0;

void sub_141c336f0(struct s_141c336f0_0 *a1);
void sub_141c33730(struct s_141c33730_0 *a1);

#ifdef __cplusplus
}
#endif
