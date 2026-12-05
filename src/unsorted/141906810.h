#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141906810_0 s_1419065c0_1
#define s_141906810_32 s_1419065c0_32
#define s_141906810_1 s_140014c20_0
#define s_141906810_3 s_140045f20_0
#define s_141906920_1 s_140057970_32

struct s_141906810_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906810_33) == 32, "");
struct s_141906920_0 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[88];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141906920_0) == 324, "");

struct s_1419065c0_1;
struct s_140014c20_0;
struct s_140045f20_0;
struct s_141906920_0;
struct s_140057970_32;

void sub_141906810(struct s_141906810_0 *a1, struct s_141906810_1 *a2, uint32_t a3, struct s_141906810_3 *a4);
void sub_141906920(struct s_141906920_0 *a1, struct s_141906920_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
