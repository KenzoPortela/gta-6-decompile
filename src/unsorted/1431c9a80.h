#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c9a80_34 s_140280d40_32
#define s_1431c9a80_32 s_1401338a0_32
#define s_1431c9a80_36 s_14001b020_1
#define s_1431c9a80_37 s_14001b020_1
#define s_1431c9a80_38 s_14001b020_1
#define s_1431c9a80_39 s_14001b020_1
#define s_1431c9a80_40 s_14001b020_1
#define s_1431c9a80_41 s_14001b020_1
#define s_1431c9a80_42 s_14001b020_1
#define s_1431c9a80_43 s_14001b020_1
#define s_1431cb8e0_0 s_1401fc5c0_126
#define s_1431cb8e0_1 s_1401fc5c0_126
#define s_1431cb910_32 s_1400262f0_0
#define s_1431cb950_32 s_1400262f0_0

struct s_1431c9a80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c9a80_0) == 12, "");
struct s_1431c9a80_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c9a80_33) == 84, "");
struct s_1431c9a80_35 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[60];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[120];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c9a80_35) == 272, "");
struct s_1431cb910_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cb910_0) == 40, "");
struct s_1431cb950_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cb950_0) == 40, "");
struct s_1431cb990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431cb990_0) == 24, "");

struct s_1431c9a80_0;
struct s_1401fc5c0_126;
struct s_1401fc5c0_126;
struct s_1431cb910_0;
struct s_1431cb950_0;
struct s_1431cb990_0;

int32_t sub_1431c9a80(struct s_1431c9a80_0 *a1, uint32_t a2, uint128_t a3);
int32_t sub_1431cb8e0(struct s_1431cb8e0_0 *a1, struct s_1431cb8e0_1 *a2);
int8_t sub_1431cb910(struct s_1431cb910_0 *a1);
int8_t sub_1431cb950(struct s_1431cb950_0 *a1);
int32_t sub_1431cb990(struct s_1431cb990_0 *a1);

#ifdef __cplusplus
}
#endif
