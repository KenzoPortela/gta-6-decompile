#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145803780_32 s_140001550_32
#define s_145803780_33 s_140003a10_33
#define s_145803780_34 s_140003fc0_33
#define s_145803780_35 s_140450a80_32
#define s_145803780_36 s_140450a80_32
#define s_145803780_37 s_140450a80_32

struct s_145803780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145803780_0) == 152, "");

struct s_145803780_0;

void sub_145803700(void *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_145803780(struct s_145803780_0 *a1);

#ifdef __cplusplus
}
#endif
