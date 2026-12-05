#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419fe9f0_1 s_140adf960_34
#define s_1419fe9f0_34 s_140003c30_33
#define s_1419fea20_33 s_140b604b0_33

struct s_1419fe9f0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe9f0_2) == 24, "");
struct s_1419fe9f0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe9f0_32) == 48, "");
struct s_1419fe9f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fe9f0_33) == 160, "");
struct s_1419fea20_0 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[240];
    uint8_t f0x3f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fea20_0) == 1017, "");
struct s_1419fea20_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fea20_32) == 24, "");

struct s_140adf960_34;
struct s_1419fe9f0_2;
struct s_1419fea20_0;

void sub_1419fe9f0(uint64_t a1, struct s_1419fe9f0_1 *a2, struct s_1419fe9f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1419fea20(struct s_1419fea20_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
