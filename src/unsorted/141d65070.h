#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d65070_1 s_140005030_32
#define s_141d65070_2 s_140005030_32
#define s_141d65070_3 s_140005030_32

struct s_141d65070_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d65070_0) == 57, "");

struct s_141d65070_0;
struct s_140005030_32;
struct s_140005030_32;
struct s_140005030_32;

struct s_141d65070_0 *sub_141d65070(struct s_141d65070_0 *a1, struct s_141d65070_1 *a2, struct s_141d65070_2 *a3, struct s_141d65070_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
