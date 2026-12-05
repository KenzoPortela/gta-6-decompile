#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f1910_32 s_14047f350_1
#define s_1419f1910_33 s_140001440_32
#define s_14529f360_0 s_1403e5eb0_0

struct s_1419f1910_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1910_0) == 56, "");
struct s_1419f1910_34 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1910_34) == 1640, "");
struct s_1419f1910_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1910_35) == 40, "");
struct s_1419f1910_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[368];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419f1910_36) == 380, "");
#define s_1419f18e0_1 class_1461bf888
#define s_1419f1910_1 class_1461bf888

#define s_1419f18e0_1 class_1461bf888
struct class_1461bf888;
struct s_1419f1910_0;
#define s_1419f1910_1 class_1461bf888
struct class_1461bf888;
struct s_1403e5eb0_0;

uint64_t sub_1419f18e0(struct s_14529f360_0 *a1, struct s_1419f18e0_1 *a2);
uint64_t sub_1419f1910(struct s_1419f1910_0 *a1, struct s_1419f1910_1 *a2);

#ifdef __cplusplus
}
#endif
