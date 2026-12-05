#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145348210_0 s_14006bfa0_0
#define s_145348210_44 s_14011d5f0_0
#define s_145348210_43 s_140225b60_0
#define s_145348210_32 s_140068c00_35
#define s_145348210_33 s_140014250_35
#define s_145348210_35 s_140338ea0_33
#define s_145348210_36 s_1400ca9a0_35
#define s_145348210_39 s_140057c80_38
#define s_145348210_40 s_140026960_0
#define s_145348210_41 s_140068c00_35
#define s_145348210_42 s_140014250_35
#define s_145348210_46 s_140050480_35
#define s_145348210_47 s_145348210_38
#define s_145348210_48 s_140253c20_33
#define s_145348210_49 s_140253c20_33

struct s_145348210_34 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348210_34) == 232, "");
struct s_145348210_37 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348210_37) == 232, "");
struct s_145348210_38 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348210_38) == 244, "");
struct s_145348210_45 {
    uint8_t _pad_0x0[236];
    union { uint32_t f0xec_32; float f0xec_f32; };
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348210_45) == 244, "");

struct s_14006bfa0_0;

void sub_145348210(struct s_145348210_0 *a1);

#ifdef __cplusplus
}
#endif
