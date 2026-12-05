#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145517530_0 s_141b262a0_0
#define s_1455178a0_0 s_141b262a0_0
#define s_145517530_33 s_141b262a0_32
#define s_1455178a0_32 s_141b262a0_32
#define s_145517530_32 s_141b262a0_35
#define s_145517530_35 s_1402713e0_1
#define s_145517530_36 s_140141810_42
#define s_1455178a0_34 s_1402713e0_1
#define s_1455178a0_37 s_140231120_104
#define s_1455178a0_38 s_140231120_104

struct s_145517530_34 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145517530_34) == 1800, "");
struct s_1455178a0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455178a0_33) == 1800, "");
struct s_1455178a0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455178a0_35) == 24, "");
struct s_1455178a0_36 {
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[88];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455178a0_36) == 232, "");

struct s_141b262a0_0;
struct s_141b262a0_0;

void sub_145517530(struct s_145517530_0 *a1);
int8_t sub_1455178a0(struct s_1455178a0_0 *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
