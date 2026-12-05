#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529f690_32 s_1400016d0_33
#define s_14529f6f0_32 s_1400016d0_33
#define s_14529f6f0_34 s_140280e60_34
#define s_14529f690_0 s_14047f060_0
#define s_14529f6f0_0 s_14047f060_0
#define s_14529f690_33 s_1401f7500_104
#define s_14529f6f0_35 s_140482ae0_47
#define s_14529f6f0_37 s_140003340_34

struct s_14529f6f0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f6f0_33) == 5048, "");
struct s_14529f6f0_36 {
    uint8_t _pad_0x0[5652];
    uint32_t f0x1614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f6f0_36) == 5656, "");

struct s_14047f060_0;
struct s_14047f060_0;

void sub_14529f690(struct s_14529f690_0 *a1);
void sub_14529f6f0(struct s_14529f6f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
