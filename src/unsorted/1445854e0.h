#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445857c0_0 s_1445854e0_0
#define s_1445858b0_0 s_1445854e0_0
#define s_144585a00_0 s_1445854e0_0
#define s_1445857b0_0 s_140007210_32
#define s_144585a00_2 s_140005030_32
#define s_144585a00_32 s_14001b020_1
#define s_144585cd0_0 s_140026960_0
#define s_144585cd0_32 s_140007b80_0

struct s_1445854e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[8];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[7];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[132];
            uint64_t f0x98_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445854e0_0) == 184, "");
struct s_1445857c0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445857c0_32) == 28, "");

struct s_1445854e0_0;
struct s_140007210_32;
struct s_1445854e0_0;
struct s_1445854e0_0;
struct s_1445854e0_0;
struct s_140005030_32;
struct s_140026960_0;

void sub_1445854e0(struct s_1445854e0_0 *a1);
void sub_1445857b0(struct s_1445857b0_0 *a1);
void sub_1445857c0(struct s_1445857c0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1445858b0(struct s_1445858b0_0 *a1);
void sub_144585a00(struct s_144585a00_0 *a1, uint32_t a2, struct s_144585a00_2 *a3);
void sub_144585cd0(struct s_144585cd0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
