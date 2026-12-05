#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c57c10_0 s_140212470_32

struct s_141c57ac0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[288];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c57ac0_32) == 328, "");
struct s_141c57ac0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[316];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c57ac0_33) == 328, "");

struct s_140212470_32;

void sub_141c57ac0(void);
void sub_141c57c10(struct s_141c57c10_0 *a1);

#ifdef __cplusplus
}
#endif
