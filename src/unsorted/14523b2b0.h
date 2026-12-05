#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523b2b0_34 s_140003fc0_36
#define s_14523b2b0_35 s_140014c20_0
#define s_14523b2b0_36 s_140003fc0_36
#define s_14523b2b0_38 s_140003fc0_36
#define s_14523b2b0_39 s_140003fc0_36

struct s_14523b2b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b2b0_0) == 32, "");
struct s_14523b2b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b2b0_32) == 32, "");
struct s_14523b2b0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b2b0_33) == 32, "");
struct s_14523b2b0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523b2b0_37) == 32, "");

struct s_14523b2b0_0;

void sub_14523b2b0(struct s_14523b2b0_0 *a1);

#ifdef __cplusplus
}
#endif
