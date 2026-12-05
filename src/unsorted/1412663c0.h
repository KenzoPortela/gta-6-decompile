#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141266420_1 s_1412663c0_32
#define s_141266420_32 s_14000c2f0_34

struct s_1412663c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412663c0_0) == 57, "");
struct s_1412663c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412663c0_32) == 25, "");
struct s_141266420_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[48];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266420_0) == 100, "");

struct s_1412663c0_0;
struct s_141266420_0;
struct s_1412663c0_32;

int8_t sub_1412663c0(struct s_1412663c0_0 *a1);
void sub_141266420(struct s_141266420_0 *a1, struct s_141266420_1 *a2);

#ifdef __cplusplus
}
#endif
