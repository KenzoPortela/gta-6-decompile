#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255abd0_0 s_1400016d0_33
#define s_14255ac80_0 s_1400016d0_33
#define s_14255aad0_1 s_1401eb240_34
#define s_14255ac80_33 s_1401eb240_34
#define s_14255aad0_32 s_140001550_32
#define s_14255aad0_34 s_1400b1780_35
#define s_14255aad0_35 s_140007de0_32
#define s_14255aad0_36 s_140003a10_33
#define s_14255aad0_37 s_140003a10_33
#define s_14255aad0_38 s_140003a10_33
#define s_14255abd0_32 s_140001550_32
#define s_14255abd0_34 s_1400b1780_35
#define s_14255abd0_35 s_1401774e0_33
#define s_14255abd0_36 s_14003aff0_32
#define s_14255abd0_37 s_140003a10_33
#define s_14255ac80_32 s_140bc1b80_33
#define s_1454164a0_2 s_1401eb240_34

struct s_14255aad0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255aad0_33) == 24, "");
struct s_14255abd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255abd0_33) == 24, "");

struct s_1401eb240_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1401eb240_34;

void sub_14255aad0(uint32_t a1, struct s_14255aad0_1 *a2);
int32_t sub_14255abd0(struct s_14255abd0_0 *a1, struct s_1454164a0_2 *a2, void *a3);
void sub_14255ac80(struct s_14255ac80_0 *a1);

#ifdef __cplusplus
}
#endif
