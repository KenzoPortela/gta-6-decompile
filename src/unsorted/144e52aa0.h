#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e52aa0_0 s_1400ca9a0_35
#define s_144e52aa0_32 s_140001550_32
#define s_144e52b30_0 s_143c084b0_32

struct s_144e52aa0_33 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e52aa0_33) == 4328, "");
struct s_144e52b50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint8_t f0x14_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e52b50_0) == 36, "");

struct s_1400ca9a0_35;
struct s_143c084b0_32;
struct s_144e52b50_0;

struct s_144e52aa0_0 *sub_144e52aa0(struct s_144e52aa0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4);
void sub_144e52b30(struct s_144e52b30_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5);
struct s_144e52b50_0 *sub_144e52b50(struct s_144e52b50_0 *a1);

#ifdef __cplusplus
}
#endif
