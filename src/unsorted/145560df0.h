#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145560df0_1 s_14005c700_36
#define s_145560df0_32 s_14005c700_37
#define s_145560df0_34 s_144e9b730_32
#define s_145560df0_2 s_1406046d0_16
#define s_145560df0_33 s_14031bc70_0
#define s_145560df0_35 s_14003aff0_32
#define s_145560df0_36 s_145120510_37
#define s_145560df0_39 s_145120510_37
#define s_145560df0_40 s_14031bc70_0
#define s_145560df0_42 s_14005c700_37
#define s_145560df0_43 s_14003aff0_32
#define s_145560df0_44 s_140037f30_1

struct s_145560df0_37 {
    uint8_t _pad_0x0[393584];
    uint64_t f0x60170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145560df0_37) == 393592, "");
struct s_145560df0_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145560df0_38) == 37, "");
struct s_145560df0_41 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145560df0_41) == 160, "");

struct s_14005c700_36;
struct s_1406046d0_16;

void sub_145560df0(void *a1, struct s_145560df0_1 *a2, struct s_145560df0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
