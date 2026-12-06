#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bfffd0_32 s_140001550_32
#define s_144bfffd0_33 s_140003a10_33
#define s_144c000b0_33 s_140001830_35

struct s_144c000b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c000b0_0) == 16, "");
struct s_144c000b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c000b0_32) == 20, "");

struct s_144c000b0_0;

void sub_144bfffd0(uint64_t a1, void *a2, uint32_t a3, uint8_t a4);
void *sub_144c000b0(struct s_144c000b0_0 *a1);

#ifdef __cplusplus
}
#endif
