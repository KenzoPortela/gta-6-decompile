#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ad5270_32 s_14004a9e0_33

struct s_144ad5190_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[96];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ad5190_0) == 376, "");

struct s_144ad5190_0;

extern uint8_t g_146dcb2ea[];
extern uint8_t g_146dcb2f2[];

struct s_144ad5190_0 *sub_144ad5150(void);
void sub_144ad5180(uint64_t a1, struct s_144ad5190_0 *a2);
struct s_144ad5190_0 *sub_144ad5190(struct s_144ad5190_0 *a1);
void sub_144ad5270(void *a1);

#ifdef __cplusplus
}
#endif
