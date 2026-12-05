#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c3ba0_1 s_14001b8c0_0
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1413c3b50_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3b50_1) == 72, "");
struct s_1413c3ba0_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3ba0_0) == 288, "");

struct s_1413c3b50_1;
struct s_1413c3ba0_0;
struct s_14001b8c0_0;
struct s_140015390_0;

void sub_1413c3b50(struct s_144f1f360_0 *a1, struct s_1413c3b50_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_1413c3ba0(struct s_1413c3ba0_0 *a1, struct s_1413c3ba0_1 *a2);

#ifdef __cplusplus
}
#endif
