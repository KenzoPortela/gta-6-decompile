#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aab310_0 s_140007b80_0
#define s_144aab310_33 s_14000b830_32
#define s_144aab310_34 s_140049890_33
#define s_144aab310_36 s_140231120_104
#define s_144aab310_37 s_140049890_33
#define s_144aab310_39 s_14002eb40_36

struct s_144aab310_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aab310_32) == 160, "");
struct s_144aab310_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aab310_35) == 40, "");
struct s_144aab310_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aab310_38) == 36, "");

struct s_140007b80_0;

uint64_t sub_144aab310(struct s_144aab310_0 *a1);

#ifdef __cplusplus
}
#endif
