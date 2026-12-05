#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142af6be0_35 s_1400016d0_33
#define s_142af6be0_1 s_140007210_32
#define s_142af6be0_32 s_140001550_32
#define s_142af6be0_33 s_140001440_34
#define s_142af6be0_34 s_1400019e0_34
#define s_142af6be0_36 s_140003a10_33
#define s_142af6be0_37 s_140038eb0_34
#define s_142af6be0_38 s_140e6a410_42
#define s_142af6be0_39 s_140085e10_32
#define s_142af6be0_41 s_140003a10_33
#define s_142af77b0_32 s_140001440_32

struct s_142af6be0_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af6be0_40) == 35, "");
struct s_142af77b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af77b0_0) == 48, "");

struct s_140007210_32;
struct s_142af77b0_0;

void sub_142af6be0(void *a1, struct s_142af6be0_1 *a2);
void sub_142af77b0(struct s_142af77b0_0 *a1);

#ifdef __cplusplus
}
#endif
