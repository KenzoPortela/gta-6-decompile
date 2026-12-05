#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fdc010_35 s_1400b2bd0_32
#define s_141fdc010_36 s_1400b2bd0_32
#define s_141fdc010_37 s_1400b2bd0_32
#define s_141fdc010_41 s_1400b2bd0_32
#define s_141fdc010_1 s_1400b3550_1
#define s_141fdc010_40 s_1400b3550_1
#define s_141fdc010_38 s_140a48150_34
#define s_141fdc010_42 s_140a48150_34
#define s_141fdc010_0 s_140007210_32
#define s_141fdc010_33 s_1407bf0a0_39
#define s_141fdc010_34 s_1407bf0a0_39
#define s_141fdc010_39 s_140003730_35
#define s_141fdc010_43 s_14002eb40_36
#define s_141fdc010_44 s_14002eb40_36

struct s_141fdc010_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fdc010_32) == 192, "");

struct s_140007210_32;
struct s_1400b3550_1;

void sub_141fdc010(struct s_141fdc010_0 *a1, struct s_141fdc010_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
