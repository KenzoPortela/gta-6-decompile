#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145600160_0 s_1455fffb0_0

struct s_1456001a0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456001a0_0) == 104, "");
struct s_1456002c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456002c0_0) == 40, "");

struct s_1455fffb0_0;
struct s_1456001a0_0;
struct s_1456002c0_0;

int8_t sub_145600160(struct s_145600160_0 *a1);
int8_t sub_1456001a0(struct s_1456001a0_0 *a1, void *a2, void *a3);
void *sub_1456002c0(struct s_1456002c0_0 *a1);

#ifdef __cplusplus
}
#endif
