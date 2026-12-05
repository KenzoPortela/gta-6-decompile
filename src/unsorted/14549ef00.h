#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14549ef00_2 s_14005f8f0_1
#define s_14549ef00_32 s_140001550_33
#define s_14549ef00_34 s_1400065c0_32
#define s_14549ef00_36 s_1400065c0_32
#define s_14549ef00_37 s_140003340_34
#define s_14549ef00_38 s_1400065c0_32
#define s_14549ef00_39 s_1400065c0_32

struct s_14549ef00_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[80];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549ef00_33) == 232, "");
struct s_14549ef00_35 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14549ef00_35) == 160, "");

struct s_14005f8f0_1;

void sub_14549ef00(uint64_t a1, void *a2, struct s_14549ef00_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
