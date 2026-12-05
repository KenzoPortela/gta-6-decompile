#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c3ae0_1 s_14001b8c0_0
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1413c3a90_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3a90_1) == 72, "");
struct s_1413c3ae0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[20];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3ae0_0) == 292, "");

struct s_1413c3a90_1;
struct s_1413c3ae0_0;
struct s_14001b8c0_0;
struct s_140015390_0;

void sub_1413c3a90(struct s_144f1f360_0 *a1, struct s_1413c3a90_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1413c3ae0(struct s_1413c3ae0_0 *a1, struct s_1413c3ae0_1 *a2);

#ifdef __cplusplus
}
#endif
