#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143999e10_2 s_14105c540_32
#define s_143999e10_32 s_14105c540_33
#define s_143999d90_32 s_140465aa0_0
#define s_143999dd0_33 s_1401a0620_0

struct s_143999d90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999d90_0) == 24, "");
struct s_143999d90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999d90_1) == 24, "");
struct s_143999dd0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999dd0_0) == 24, "");
struct s_143999dd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143999dd0_32) == 16, "");

struct class_14651eb00;
struct class_14651eb20;
struct s_143999d90_0;
struct s_143999d90_1;
struct s_143999dd0_0;
struct s_14105c540_32;

struct s_143999d90_0 *sub_143999d90(struct s_143999d90_0 *a1, struct s_143999d90_1 *a2);
void sub_143999dd0(struct s_143999dd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
