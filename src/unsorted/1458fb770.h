#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fb7d0_1 s_1410a36c0_32
#define s_1458fb770_1 s_1419c5fc0_1
#define s_1458fb7d0_32 s_140150ab0_32
#define s_1458fb7d0_33 s_140150ab0_32
#define s_1458fb7d0_34 s_140014c60_34

struct s_1458fb770_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb770_0) == 32, "");
struct s_1458fb7d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb7d0_0) == 24, "");
struct s_1458fb7d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fb7d0_35) == 24, "");

struct s_1458fb770_0;
struct s_1419c5fc0_1;
struct s_1458fb7d0_0;
struct s_1410a36c0_32;

void sub_1458fb770(struct s_1458fb770_0 *a1, struct s_1458fb770_1 *a2);
uint64_t sub_1458fb7d0(struct s_1458fb7d0_0 *a1, struct s_1458fb7d0_1 *a2);

#ifdef __cplusplus
}
#endif
