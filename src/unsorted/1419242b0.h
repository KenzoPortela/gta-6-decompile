#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419242e0_34 s_1402bc1e0_32
#define s_1419242e0_36 s_1402bd670_32
#define s_1419242e0_35 s_140596330_39
#define s_1419242b0_1 s_140adf960_34
#define s_1419242e0_0 s_140bd5d80_36
#define s_1419242e0_33 s_140596da0_50

struct s_1419242b0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242b0_2) == 24, "");
struct s_1419242b0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242b0_32) == 48, "");
struct s_1419242b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242b0_33) == 52, "");
struct s_1419242e0_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242e0_1) == 144, "");
struct s_1419242e0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242e0_32) == 232, "");

struct s_140adf960_34;
struct s_1419242b0_2;
struct s_140bd5d80_36;
struct s_1419242e0_1;

void sub_1419242b0(uint64_t a1, struct s_1419242b0_1 *a2, struct s_1419242b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1419242e0(struct s_1419242e0_0 *a1, struct s_1419242e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
