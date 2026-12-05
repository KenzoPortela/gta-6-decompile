#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c38c0_1 s_14001cf20_0
#define s_1413c38c0_33 s_1400019e0_34
#define s_1413c39e0_32 s_140001550_32
#define s_1413c39e0_33 s_140003a10_33
#define s_1413c39e0_34 s_140003fc0_33

struct s_1413c39e0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c39e0_0) == 24, "");
#define s_1413c39e0_1 class_1463fed70
#define s_1413c38c0_32 class_146628a10

struct class_1463fed70;
struct s_14001cf20_0;
struct s_1413c39e0_0;

struct s_1413c39e0_0 *sub_1413c39e0(struct s_1413c39e0_0 *a1, struct class_1463fed70 *a2);

#ifdef __cplusplus
}
#endif
