#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb7060_32 s_140001550_32
#define s_143eb7060_33 s_140003a10_33
#define s_143eb7060_34 s_1410351c0_33
#define s_143eb7060_37 s_14005bce0_43
#define s_143eb7060_38 s_140064f50_34
#define s_140dd2cf0_0 s_140671f60_36

struct s_143eb7060_35 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb7060_35) == 336, "");
struct s_143eb7060_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb7060_36) == 20, "");

struct s_140671f60_36;

struct s_140dd2cf0_0 *sub_143eb7060(uint32_t a1);

#ifdef __cplusplus
}
#endif
