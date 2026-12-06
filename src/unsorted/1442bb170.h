#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bb170_1 s_14002dec0_36
#define s_1442bb170_33 s_140001440_32
#define s_1442bb170_36 s_14001cf20_0
#define s_1442bb170_37 s_140067900_33

struct s_1442bb170_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb170_32) == 32, "");
struct s_1442bb170_34 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb170_34) == 7864, "");
struct s_1442bb170_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[1024];
    uint32_t f0x500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bb170_35) == 1284, "");

struct s_14002dec0_36;

uint64_t class_1465d82f0__vf1(uint64_t a1, struct s_1442bb170_1 *a2);

#ifdef __cplusplus
}
#endif
