#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141900f40_1 s_141900f40_0

struct s_141900f10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900f10_0) == 16, "");
struct s_141900f10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900f10_32) == 16, "");
struct s_141900f40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141900f40_0) == 48, "");

struct s_141900f10_0;
struct s_141900f40_0;
struct s_141900f40_0;

int8_t sub_141900f10(struct s_141900f10_0 *a1);
int8_t sub_141900f40(struct s_141900f40_0 *a1, struct s_141900f40_1 *a2);

#ifdef __cplusplus
}
#endif
