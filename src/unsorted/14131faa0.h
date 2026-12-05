#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131fb50_0 s_1400b3550_1
#define s_14131faa0_34 s_1401787d0_41
#define s_14131faf0_32 s_140004220_32

struct s_14131faa0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131faa0_0) == 48, "");
struct s_14131faa0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131faa0_32) == 48, "");
struct s_14131faa0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131faa0_33) == 24, "");

struct s_14131faa0_0;
struct s_1400b3550_1;

int8_t sub_14131faa0(struct s_14131faa0_0 *a1);
uint128_t sub_14131faf0(struct s_14131fb50_0 *a1);
__regs_t sub_14131fb50(struct s_14131fb50_0 *a1);

#ifdef __cplusplus
}
#endif
