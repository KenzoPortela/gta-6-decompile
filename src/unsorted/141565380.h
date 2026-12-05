#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141565460_38 s_14079a8e0_32
#define s_141565460_33 s_14020a340_34
#define s_141565460_35 s_140005030_32
#define s_141565460_36 s_140005030_32
#define s_141565460_37 s_14138bfe0_32

struct s_141565380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565380_0) == 16, "");
struct s_141565380_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565380_32) == 16, "");
struct s_141565460_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565460_0) == 52, "");
struct s_141565460_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565460_1) == 24, "");
struct s_141565460_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565460_32) == 48, "");
struct s_141565460_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565460_34) == 40, "");

struct s_141565380_0;
struct s_141565460_0;
struct s_141565460_1;

void sub_141565380(struct s_141565380_0 *a1);
uint64_t sub_141565460(struct s_141565460_0 *a1, struct s_141565460_1 *a2);

#ifdef __cplusplus
}
#endif
