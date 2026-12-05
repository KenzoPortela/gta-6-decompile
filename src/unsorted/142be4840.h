#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142be4840_0 s_1400fbd40_0
#define s_142be4840_32 s_140424e30_33
#define s_142be4c40_32 s_1420cb7c0_0
#define s_142be4840_35 s_1402cde80_32
#define s_142be4840_36 s_14039dc10_71
#define s_142be4840_37 s_14000b810_32
#define s_142be4c40_3 s_140014c60_34
#define s_142be4c40_33 s_1402652e0_34

struct s_142be4840_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4840_33) == 160, "");
struct s_142be4840_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4840_34) == 40, "");
struct s_142be4c40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4c40_0) == 20, "");
struct s_142be4c40_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142be4c40_2) == 16, "");

struct s_1400fbd40_0;
struct s_142be4c40_0;
struct s_142be4c40_2;
struct s_140014c60_34;

extern const uint8_t g_1465ebe80[];

void sub_142be4840(struct s_142be4840_0 *a1, void *a2, void *a3, uint32_t a4);
void sub_142be4c40(struct s_142be4c40_0 *a1, void *a2, struct s_142be4c40_2 *a3, struct s_142be4c40_3 *a4);

#ifdef __cplusplus
}
#endif
