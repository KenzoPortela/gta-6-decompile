#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbbc60_0 s_14056fec0_46
#define s_141dbbc60_32 s_140001550_32
#define s_141dbbc60_34 s_140001830_35

struct s_141dbbc60_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbbc60_33) == 4704, "");
struct s_141dbbc60_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbbc60_35) == 56, "");

struct s_14056fec0_46;

int32_t sub_141dbbc60(struct s_141dbbc60_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
