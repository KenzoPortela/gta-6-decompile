#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141935b50_34 s_1402bc1e0_32
#define s_141935b50_36 s_1402bd670_32
#define s_141935b50_35 s_140596330_39
#define s_141935b20_1 s_140adf960_34
#define s_141935b50_0 s_140bd5d80_36
#define s_141935b50_33 s_1403c84d0_38

struct s_141935b20_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935b20_2) == 24, "");
struct s_141935b20_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935b20_32) == 48, "");
struct s_141935b20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935b20_33) == 56, "");
struct s_141935b50_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935b50_1) == 144, "");
struct s_141935b50_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935b50_32) == 232, "");

struct s_140adf960_34;
struct s_141935b20_2;
struct s_140bd5d80_36;
struct s_141935b50_1;

void sub_141935b20(uint64_t a1, struct s_141935b20_1 *a2, struct s_141935b20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_141935b50(struct s_141935b50_0 *a1, struct s_141935b50_1 *a2, double a3);

#ifdef __cplusplus
}
#endif
