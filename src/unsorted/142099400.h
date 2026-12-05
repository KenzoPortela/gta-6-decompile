#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142099400_32 s_140001550_32
#define s_142099400_33 s_140003a10_33
#define s_142099400_34 s_14065fef0_34

struct s_142099400_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[512];
            uint32_t f0x210_32;
            uint32_t f0x214_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142099400_0) == 536, "");

struct s_142099400_0;

void sub_142099400(struct s_142099400_0 *a1);

#ifdef __cplusplus
}
#endif
