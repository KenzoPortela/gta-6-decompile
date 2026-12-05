#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129a0a0_32 s_140047cd0_0
#define s_14129a0a0_33 s_140003340_34
#define s_14129a0a0_34 s_140003340_34

struct s_14129a0a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129a0a0_0) == 82, "");

struct s_14129a0a0_0;

struct s_14129a0a0_0 *sub_14129a0a0(struct s_14129a0a0_0 *a1, void *a2, int32_t a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
