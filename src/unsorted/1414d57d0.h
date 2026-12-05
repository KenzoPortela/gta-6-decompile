#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d57d0_33 s_1400016d0_33
#define s_1414d57d0_0 s_1403c4850_0
#define s_1414d57d0_32 s_140001550_32
#define s_1414d57d0_34 s_1400095e0_32
#define s_1414d57d0_35 s_1412e9c40_34
#define s_1414d57d0_38 s_1400262f0_0
#define s_1414d57d0_39 s_140001550_33

struct s_1414d57d0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d57d0_36) == 36, "");
struct s_1414d57d0_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d57d0_37) == 138, "");

struct s_1403c4850_0;

void sub_1414d57d0(struct s_1414d57d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
