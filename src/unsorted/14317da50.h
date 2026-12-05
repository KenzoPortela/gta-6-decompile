#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14317da50_38 s_1400016d0_33
#define s_14317da50_32 s_140001550_32
#define s_14317da50_34 s_140003a10_33
#define s_14317da50_35 s_140003a10_33
#define s_14317da50_36 s_14020a340_34
#define s_14317da50_37 s_14005bce0_43
#define s_14317da50_40 s_140047d40_32

struct s_14317da50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317da50_0) == 32, "");
struct s_14317da50_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317da50_33) == 44, "");
struct s_14317da50_39 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14317da50_39) == 2008, "");

struct s_14317da50_0;

void sub_14317da50(struct s_14317da50_0 *a1);

#ifdef __cplusplus
}
#endif
