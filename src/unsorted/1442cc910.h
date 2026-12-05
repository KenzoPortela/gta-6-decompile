#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442cc910_2 s_14002dec0_36
#define s_1442cc910_34 s_140004ce0_1

struct s_1442cc910_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc910_32) == 32, "");
struct s_1442cc910_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc910_33) == 76, "");
struct s_1442cc910_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc910_35) == 32, "");

struct s_14002dec0_36;

void *class_1465d7480__vf1(uint64_t a1, void *a2, struct s_1442cc910_2 *a3);

#ifdef __cplusplus
}
#endif
