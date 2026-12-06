#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d47670_0 s_140001140_32
#define s_141d47670_32 s_1401a8fa0_52

struct s_141d47670_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d47670_1) == 160, "");
struct s_141d47670_33 {
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[508];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d47670_33) == 1688, "");

struct s_140001140_32;
struct s_141d47670_1;

int32_t sub_141d47670(struct s_141d47670_0 *a1, struct s_141d47670_1 *a2);

#ifdef __cplusplus
}
#endif
