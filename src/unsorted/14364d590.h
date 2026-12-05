#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14364d590_1 s_14002dec0_36
#define s_14364d590_33 s_14203e660_36
#define s_14364d590_35 s_1400535c0_34
#define s_14364d590_36 s_140faa0e0_34
#define s_14364d590_37 s_14003aff0_32
#define s_14364d590_38 s_14007cb10_32
#define s_14364d590_39 s_140001550_32
#define s_14364d590_41 s_1400535c0_34

struct s_14364d590_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364d590_32) == 32, "");
struct s_14364d590_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364d590_34) == 48, "");
struct s_14364d590_40 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14364d590_40) == 96, "");

struct class_14647cb10;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
