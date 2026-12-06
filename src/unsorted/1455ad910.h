#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455ad910_32 s_140001550_32
#define s_1455ad910_35 s_1400095a0_32

struct s_1455ad910_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad910_0) == 10, "");
struct s_1455ad910_16 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[4];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad910_16) == 409, "");
struct s_1455ad910_33 {
    uint8_t _pad_0x0[2592];
    uint64_t f0xa20_64;
    uint16_t f0xa28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad910_33) == 2602, "");
struct s_1455ad910_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[288];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[58];
    uint16_t f0x192_16;
    uint8_t _pad_0x194[4];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ad910_34) == 409, "");

struct s_1455ad910_0;

void sub_1455ad910(struct s_1455ad910_0 *a1);

#ifdef __cplusplus
}
#endif
