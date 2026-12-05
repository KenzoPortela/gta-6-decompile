#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139b230_32 s_140001550_32
#define s_14139b230_33 s_140003a10_33
#define s_14139b230_34 s_140aec460_34
#define s_14139b230_35 s_140003a10_33
#define s_14139b230_36 s_1404e20c0_32
#define s_14139b230_37 s_140003a10_33

struct s_14139b230_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint64_t f0x14_64;
            uint8_t _pad_0x1c[24];
            uint64_t f0x34_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139b230_0) == 60, "");

struct s_14139b230_0;

void sub_14139b230(struct s_14139b230_0 *a1);

#ifdef __cplusplus
}
#endif
