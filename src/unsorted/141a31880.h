#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a31880_0 s_1400016d0_33
#define s_141a31880_32 s_140001550_32
#define s_141a31880_35 s_14003aff0_32
#define s_141a31880_36 s_140003a10_33
#define s_141a31880_39 s_14003aff0_32
#define s_141a31880_40 s_140127da0_36
#define s_141a31880_41 s_14022a9b0_35
#define s_141a31880_42 s_140003a10_33
#define s_141a31c70_0 s_140003340_34

struct s_141a31880_33 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31880_33) == 432, "");
struct s_141a31880_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31880_34) == 48, "");
struct s_141a31880_37 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31880_37) == 128, "");
struct s_141a31880_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31880_38) == 48, "");
struct s_141a31c30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31c30_0) == 24, "");
struct s_141a31c30_32 {
    uint8_t _pad_0x0[844];
    uint16_t f0x34c_16;
    uint8_t _pad_0x34e[2];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[7];
    uint8_t f0x35b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a31c30_32) == 860, "");

struct s_1400016d0_33;
struct s_141a31c30_0;
struct s_140003340_34;

void sub_141a31880(struct s_141a31880_0 *a1);
int8_t sub_141a31c30(struct s_141a31c30_0 *a1);
void sub_141a31c70(struct s_141a31c70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
