#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555b060_0 s_140026960_0
#define s_14555b060_32 s_140001550_32

struct s_14555b060_33 {
    uint8_t _pad_0x0[1320];
    uint64_t f0x528_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555b060_33) == 1328, "");
struct s_14555b060_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555b060_34) == 48, "");

struct s_140026960_0;

uint64_t sub_14555b060(struct s_14555b060_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
